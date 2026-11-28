/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIShellLauncherManager@ShellLauncher@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004ABB0
 * Callers:
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18004AB00 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     _lambda_a1910c66c88827bbf13ab615945a20e4_::operator() @ 0x1800BE3A4 (_lambda_a1910c66c88827bbf13ab615945a20e4_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShellLauncher::IShellLauncherManager>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 v7; // rcx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a2 = 0LL;
  v5 = RoActivateInstance(a1, &v8);
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)&GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v7 = *(_QWORD *)GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
             v8,
             &GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else
    {
      *a2 = v8;
    }
  }
  return (unsigned int)v5;
}
