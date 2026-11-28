/*
 * XREFs of ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18036DC4C
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18036FD6C (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x18036D8E0 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x18036DB1C (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18036FB8C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CRegTreeOptions::LoadDefaultIconImageFromRegKey(CRegTreeOptions *this, HUSKEY hUSKey)
{
  unsigned int DefaultIconImage; // edi
  HSTRING string; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-240h] BYREF
  unsigned __int16 pvData[272]; // [rsp+50h] [rbp-238h] BYREF

  pcbData = 540;
  DefaultIconImage = 4;
  if ( !SHRegQueryUSValueW(hUSKey, L"Bitmap", 0LL, pvData, &pcbData, 0, 0LL, 0) )
  {
    DefaultIconImage = CRegTreeOptions::LoadDefaultIconImage((HIMAGELIST *)this, (char *)pvData);
    if ( DefaultIconImage != 4 )
    {
      if ( *((_QWORD *)this + 6) )
      {
        string = 0LL;
        if ( Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&string, pvData) >= 0 )
          Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 6),
            0,
            (RTL_SRWLOCK *)string,
            1);
        if ( string )
          WindowsDeleteString(string);
      }
    }
  }
  return DefaultIconImage;
}
