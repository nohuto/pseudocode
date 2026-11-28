/*
 * XREFs of ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801C2B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x1801D3E2C (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::GetItem(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Item; // edi
  __int64 v7; // rax
  GUID *v8; // rdx
  struct IItem *v10; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  Item = CDefView::_GetItem((CDefView *)((char *)this - 8), a2, &v10);
  if ( Item >= 0 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IChildId.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IChildId.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IChildId.Data4;
    v8 = (GUID *)&IHID_RealizeAndGetChildID;
    if ( v7 )
      v8 = &GUID_944daf1d_9baa_490a_8b4b_a6695c450716;
    Item = (*(__int64 (__fastcall **)(struct IItem *, GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL))(
             v10,
             v8,
             a3,
             a4);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return (unsigned int)Item;
}
