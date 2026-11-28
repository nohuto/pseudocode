/*
 * XREFs of ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x18020855C
 * Callers:
 *     SHSetLocalizedName @ 0x18020A100 (SHSetLocalizedName.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WriteSetupErrorLogEntry @ 0x1801F9C28 (WriteSetupErrorLogEntry.c)
 */

__int64 __fastcall SHSetLocalizedNameOnItem(struct IShellItem *a1, const unsigned __int16 *a2, unsigned int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, void *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_LocalizableItem,
         &GUID_c87ab5db_90b6_45b2_bbb2_e33e5a62d4f3,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, a2, a3);
    v6 = v7;
    if ( v7 < 0 )
      WriteSetupErrorLogEntry(
        (size_t *)L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n",
        (unsigned int)v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}
