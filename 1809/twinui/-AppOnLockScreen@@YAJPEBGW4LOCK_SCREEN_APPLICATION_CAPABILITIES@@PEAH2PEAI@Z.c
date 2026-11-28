/*
 * XREFs of ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802A48F0
 * Callers:
 *     ?_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A4480 (-_GetAccessStatus@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAW4AlarmAccessStatus@Background@Ap.c)
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A4700 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A4BD8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802A545C (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A6F50 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppOnLockScreen(const wchar_t *a1, unsigned int a2, _DWORD *a3, _DWORD *a4, unsigned int *a5)
{
  unsigned int *v5; // r13
  HRESULT v10; // edi
  unsigned int v11; // ecx
  unsigned int i; // ebx
  const wchar_t *v13; // rdx
  LPVOID v14; // rcx
  LPVOID ppv; // [rsp+90h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  *a3 = 0;
  *a4 = 0;
  ppv = 0LL;
  *v5 = -1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v10 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, LPVOID *, _QWORD, unsigned int **))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a2,
            0LL,
            1LL,
            &pv,
            0LL,
            &a5);
    if ( v10 >= 0 )
    {
      v11 = (unsigned int)a5;
      for ( i = 0; i < v11; ++i )
      {
        v13 = (const wchar_t *)*((_QWORD *)pv + i);
        if ( v13 )
        {
          if ( !_wcsicmp(a1, v13) )
          {
            v14 = ppv;
            *v5 = i;
            *a3 = 1;
            v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _DWORD *))(*(_QWORD *)v14 + 96LL))(
                    v14,
                    0LL,
                    a1,
                    a4);
          }
          CoTaskMemFree(*((LPVOID *)pv + i));
          v11 = (unsigned int)a5;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
