/*
 * XREFs of ?RefreshObject@CDefView@@UEAAJPEFAU_ITEMID_CHILD@@PEAI@Z @ 0x1801C8EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801D29CC (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::RefreshObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  int ItemAndIndex; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h]

  ItemAndIndex = CDefView::_FindItemAndIndex((CDefView *)((char *)this - 24), a2, (struct tagLCITEM *)&v8);
  if ( ItemAndIndex < 0 )
  {
    *a3 = -1;
  }
  else
  {
    v6 = *((_QWORD *)this + 149);
    if ( v6 )
      ItemAndIndex = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 200LL))(v6, &v8);
    else
      ItemAndIndex = -2147467259;
    if ( ItemAndIndex >= 0 )
      *a3 = v9;
    SafeRelease<IShellItemArray>(&v8);
  }
  return (unsigned int)ItemAndIndex;
}
