/*
 * XREFs of ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x18043D118
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802BFD40 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800B0BCB (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1800B0C0D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x18043BC74 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x18043C168 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18043C200 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x18043C2D0 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18043C434 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x18043CFD4 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

bool __fastcall IsNCBAvailableForApp(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rdi
  bool v3; // si
  struct REGISTERED_NCB_ENTRY *v4; // r14
  __int64 v5; // rdi
  int v6; // eax
  struct REGISTERED_NCB_ENTRY *v8; // [rsp+30h] [rbp-18h] BYREF
  struct ILockScreenApplicationManager *v9; // [rsp+38h] [rbp-10h] BYREF
  struct IBackgroundTaskCapability *ppv; // [rsp+70h] [rbp+28h] BYREF
  const unsigned __int16 *v11; // [rsp+78h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+38h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp+40h] BYREF

  v11 = a2;
  pv = 0LL;
  v2 = a1;
  if ( (int)GetParentAppId(a1, 0LL, (unsigned __int16 **)&pv) >= 0 )
    v2 = (const WCHAR *)pv;
  v3 = 0;
  if ( CoCreateInstance_0(
         &CLSID_BackgroundTaskCapability,
         0LL,
         1u,
         &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
         (LPVOID *)&ppv) >= 0 )
  {
    if ( IsAppNCBCapable(ppv, v2)
      && CoCreateInstance_0(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           (LPVOID *)&v9) >= 0 )
    {
      if ( (int)GetRegisteredNCBEntries(ppv, v9, 0LL, &v8, (unsigned int *)&v11) >= 0 )
      {
        if ( (_DWORD)v11 == (unsigned int)GetNCBAvailableEntries() )
        {
          if ( (int)GetPackageFullNameFromAppId(v2, (unsigned __int16 **)&lpString1) >= 0 )
          {
            v4 = v8;
            v5 = 0LL;
            do
            {
              if ( (unsigned int)v5 >= (unsigned int)v11 )
                break;
              v6 = CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v4 + 5 * v5), -1, 1);
              v3 = v6 == 2;
              v5 = (unsigned int)(v5 + 1);
            }
            while ( v6 != 2 );
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
        else
        {
          v3 = 1;
        }
        FreeRegisteredNCBEntries((LPVOID **)&v8, (unsigned int)v11);
      }
      (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree_0(pv);
  return v3;
}
