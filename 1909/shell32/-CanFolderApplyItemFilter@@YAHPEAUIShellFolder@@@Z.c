/*
 * XREFs of ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x180437C78
 * Callers:
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x180438D3C (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x180439080 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18043B388 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CanFolderApplyItemFilter(struct IShellFolder *a1)
{
  struct IShellFolderVtbl *lpVtbl; // rdx
  _BOOL8 v2; // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0LL;
  v2 = ((int (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v4) >= 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  return v2;
}
