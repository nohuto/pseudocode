/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801557D0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18002CC4C (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x18004A908 (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBU_GUID@@0@Z @ 0x18008FFD4 (--8@YA_NAEBU_GUID@@0@Z.c)
 *     ??1?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE2B4 (--1-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CLauncherUIMode::QueryService(
        CLauncherUIMode *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const GUID *v7; // rcx
  __int64 v8; // r10
  const GUID *v9; // rcx
  __int64 v10; // r10
  unsigned int v11; // ebx
  const GUID *v12; // rcx
  __int64 v13; // r10
  const GUID *v14; // rcx
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rcx
  const GUID *v19; // rcx
  const GUID *v20; // rcx
  char v21; // r8
  int v22; // r8d
  __int64 v24; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( operator==(a2, (const GUID *)&SID_SInPlaceBrowser) && (*(_BYTE *)(v8 + 112) & 1) != 0
    || operator==(v7, &IID_IFolderView) && (*(_BYTE *)(v10 + 112) & 2) != 0 )
  {
    return (unsigned int)-2147467263;
  }
  else if ( operator==(v9, &GUID_4fdd8ae5_be97_43b0_a418_6216a0314385) && (*(_BYTE *)(v13 + 112) & 0x10) != 0
         || operator==(v12, &GUID_667708d1_a931_4a85_9999_609eaa7dd85a)
         || operator==(v14, &GUID_23710692_92e0_4a33_a781_a81596a4cd7d)
         || operator==(v15, &IID_IExecuteCommandHost) && *(_DWORD *)(v13 + 116) != -1
         || operator==(v16, &GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34)
         || operator==(v17, &GUID_728e9d41_2d68_4714_99bd_fae3742125d5)
         || operator==(v18, &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3) && (*(_BYTE *)(v13 + 112) & 0x20) != 0
         || operator==(v19, &guidOther) && *(_BYTE *)(v13 + 164) != v21
         || operator==(v20, &GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4) && *(_DWORD *)(v13 + 184) != v22 )
  {
    return (**(unsigned int (__fastcall ***)(__int64, const struct _GUID *, void **))(v13 - 40))(v13 - 40, a3, a4);
  }
  else
  {
    CWRLObjectWithGITSite::Site<IServiceProvider>((__int64 *)(v13 - 40), &v24);
    if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(&v24) == -1 )
      v11 = -2147467263;
    else
      v11 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL))(
              v24,
              a2,
              a3,
              a4);
    Microsoft::WRL::ComPtr<IServiceProvider>::~ComPtr<IServiceProvider>(&v24);
  }
  return v11;
}
