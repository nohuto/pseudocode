/*
 * XREFs of ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180267154
 * Callers:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x18020CED0 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18019F820 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1802672B4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1802676AC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CallerIdentity::GetManifestedOrientationPreference(
        CallerIdentity *this,
        unsigned __int16 *a2,
        enum ORIENTATION_PREFERENCE *a3)
{
  int StateRegKey; // ebx
  CallerIdentity *v6; // rdi
  void *v7; // rdx
  const unsigned __int16 *v8; // r8
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  HKEY *phkResult; // [rsp+20h] [rbp-40h]
  HKEY v13; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  DWORD cbData; // [rsp+98h] [rbp+38h] BYREF
  DWORD Type; // [rsp+A0h] [rbp+40h] BYREF
  int Data; // [rsp+A8h] [rbp+48h] BYREF

  *(_DWORD *)a2 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  StateRegKey = ParseAppUserModelId((const unsigned __int16 *)this, &v15, 0LL);
  if ( StateRegKey >= 0 )
  {
    v6 = (CallerIdentity *)OpenStateExplicit(-6LL, v15);
    if ( v6 || (StateRegKey = ResultFromKnownLastError(), StateRegKey >= 0) )
    {
      CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&hKey);
      StateRegKey = CallerIdentity::GetStateRegKey(v6, v7, v8, (unsigned int)&hKey, phkResult);
      if ( StateRegKey >= 0 )
      {
        CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v13);
        v9 = RegOpenKeyExW(hKey, (LPCWSTR)this, 0, 0x20019u, &v13);
        StateRegKey = v9;
        if ( v9 > 0 )
          StateRegKey = (unsigned __int16)v9 | 0x80070000;
        if ( StateRegKey >= 0 )
        {
          cbData = 4;
          v10 = RegQueryValueExW(v13, L"Orientation", 0LL, &Type, (LPBYTE)&Data, &cbData);
          StateRegKey = v10;
          if ( v10 > 0 )
            StateRegKey = (unsigned __int16)v10 | 0x80070000;
          if ( StateRegKey >= 0 )
          {
            if ( Type == 4 )
            {
              StateRegKey = 0;
              *(_DWORD *)a2 = Data;
            }
            else
            {
              StateRegKey = -2147467259;
            }
          }
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v13);
      }
      CloseState(v6);
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v15);
  return (unsigned int)StateRegKey;
}
