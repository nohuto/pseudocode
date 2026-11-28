/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x180390214
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18038FED0 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180390078 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180100160 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18015414C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803EEF74 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

void __fastcall SharingUI::_UpdateAccName(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  const unsigned __int16 *v11; // rax
  unsigned __int16 *v12[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v13; // [rsp+50h] [rbp+10h] BYREF

  memset(v12, 0, 24);
  v2 = StrToID(L"eMainView");
  if ( this[76] == DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2) )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (WCHAR **)v12,
                (HINSTANCE)&_ImageBase,
                2722LL,
                this[36]) >= 0 )
    {
      v3 = StrToID(L"eInlineErrorText");
      Descendent = DirectUI::Element::FindDescendent(this[75], v3);
      if ( Descendent )
      {
        v13 = 0LL;
        ContentString = DirectUI::Element::GetContentString(Descendent, &v13);
        if ( ContentString )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v12,
            (size_t *)L"\n%s",
            ContentString);
        CValuePtr::Release(&v13);
      }
      v6 = StrToID(L"eSelectorButton");
      v7 = DirectUI::Element::FindDescendent(this[76], v6);
      DUI_SetElementStringProperty(v7, DirectUI::Element::AccNameProp, v12[0], 0LL);
    }
  }
  else
  {
    v8 = StrToID(L"eGeneralError");
    if ( this[76] == DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8) )
    {
      v13 = 0LL;
      v9 = StrToID(L"eGeneralErrorText");
      v10 = DirectUI::Element::FindDescendent(this[76], v9);
      v11 = DirectUI::Element::GetContentString(v10, &v13);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v12,
                  v11,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        DUI_SetElementStringProperty(this[76], DirectUI::Element::AccNameProp, v12[0], 0LL);
      CValuePtr::Release(&v13);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
}
