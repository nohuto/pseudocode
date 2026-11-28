/*
 * XREFs of ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x18049D344
 * Callers:
 *     ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x18049C700 (-ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801983DC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18024D25C (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x18049CD94 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::ResolvePath(
        ShellMRTHelper::MRTHelperBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        const char *a4)
{
  __int64 v7; // rdx
  int v8; // ebx
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( !*((_BYTE *)this + 39) && !*((_BYTE *)this + 34) && !*((_BYTE *)this + 35) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      70LL,
      (__int64)"internal\\onecoreuapshell\\inc\\shellmrthelper.h",
      a4);
    __debugbreak();
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v8 = ShellMRTHelper::MRTHelperBase::Resolve((__int64)this, v7, (__int64)a2, (char *)&v11);
  if ( v8 >= 0 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v11);
  v9 = v11;
  v11 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  *a3 = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v8;
}
