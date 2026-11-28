/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1801C5960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801D3EFC (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  struct _DSA *v4; // rcx
  BOOL v5; // ebx
  int v6; // eax
  const struct _ITEMID_CHILD **ItemPtr; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = (struct _DSA *)*((_QWORD *)this + 66);
  v5 = 1;
  if ( v4 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    v10 = 0LL;
    ItemPtr = (const struct _ITEMID_CHILD **)g_pfn_DSA_GetItemPtr(v4, 0);
    if ( CDefView::_GetItemFromPidl((CDefView *)((char *)this - 328), *ItemPtr, &v10) >= 0
      && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v9) >= 0 )
    {
      v5 = v9 != 0;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  }
  return v5;
}
