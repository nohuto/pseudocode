/*
 * XREFs of ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x18010EF24
 * Callers:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x180100EE4 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010F504 (-GetMbnNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010FB54 (-GetWlanNetworkProfileName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDataUsageHelper(int a1, struct _GUID *a2, _QWORD *a3, HMODULE *a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // r14d
  int WlanNetworkProfileName; // eax
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned __int16 *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = -2147024809;
  v8 = dword_180364534;
  if ( dword_180364534 < 0 )
    return v8;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v9 = 0;
  if ( a1 == 2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    WlanNetworkProfileName = GetWlanNetworkProfileName(a2, &v15);
  }
  else
  {
    if ( a1 != 3 )
      goto LABEL_14;
    v9 = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    WlanNetworkProfileName = GetMbnNetworkProfileName(a2, &v15);
  }
  v7 = WlanNetworkProfileName;
  if ( WlanNetworkProfileName >= 0 )
  {
    Library = LoadLibraryExW(L"datusage.dll", 0LL, 0);
    *a4 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "CreateDataUsageHelper");
      if ( ProcAddress )
      {
        dword_180364534 = 0;
        v7 = ((__int64 (__fastcall *)(_QWORD, struct _GUID *, unsigned __int16 *, _QWORD *))ProcAddress)(
               v9,
               a2,
               v15,
               a3);
        goto LABEL_14;
      }
      FreeLibrary(*a4);
      *a4 = 0LL;
    }
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    dword_180364534 = LastError;
  }
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v8 = dword_180364534;
  if ( dword_180364534 < 0 )
    return v8;
  return v7;
}
