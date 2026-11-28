/*
 * XREFs of ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1803FE898
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180120D20 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1803FE36C (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803FE448 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 */

__int64 __fastcall HashAssociation(
        const wchar_t *userSid,
        const wchar_t *extOrProtocol,
        const wchar_t *progId,
        const _SYSTEMTIME *regSystemTime,
        wchar_t **hashOutput)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  unsigned __int64 cchStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > buffer; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]

  memset(&buffer, 0, sizeof(buffer));
  *hashOutput = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &buffer,
         extOrProtocol,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 159;
LABEL_19:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v8);
    goto LABEL_20;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&buffer, userSid);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 160;
    goto LABEL_19;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&buffer, progId);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 161;
    goto LABEL_19;
  }
  v8 = ConcatenateFileTime(regSystemTime, &buffer);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 162;
    goto LABEL_19;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         &buffer,
         L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}",
         0x52uLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 163;
    goto LABEL_19;
  }
  cchStringData = buffer._cchStringData;
  if ( buffer._cchStringData == -1LL )
  {
    if ( buffer._pszStringData )
    {
      do
        ++cchStringData;
      while ( buffer._pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
    buffer._cchStringData = cchStringData;
  }
  CharLowerBuffW(buffer._pszStringData, cchStringData);
  v8 = ComputeHashFromString(&buffer, hashOutput);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 166;
    goto LABEL_19;
  }
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&buffer);
  return v9;
}
