/*
 * XREFs of ?Initialize@CCachedFolderPath@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180402E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFolderPath::Initialize(
        CCachedFolderPath *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v6; // rdi
  int v7; // ebx
  char *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  PWSTR v11; // r14
  void *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppszPath = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v6 = -1LL;
  v16 = -1LL;
  v17 = -1LL;
  v7 = SHGetKnownFolderPath(a2, 0x4000u, 0LL, &ppszPath);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      v7 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, a3);
      if ( v7 >= 0 )
      {
        v8 = (char *)this + 16;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
        *((_QWORD *)v8 + 1) = -1LL;
        *((_QWORD *)v8 + 2) = -1LL;
        do
          ++v6;
        while ( pszPathOut[v6] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pszPathOut, v6, v14, (char **)v8);
      }
    }
    else
    {
      v11 = ppszPath;
      ppszPath = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      v12 = (void *)*((_QWORD *)this + 2);
      if ( v12 )
        CoTaskMemFree(v12);
      *((_QWORD *)this + 2) = v11;
      *((_QWORD *)this + 4) = -1LL;
      *((_QWORD *)this + 3) = -1LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v7;
}
