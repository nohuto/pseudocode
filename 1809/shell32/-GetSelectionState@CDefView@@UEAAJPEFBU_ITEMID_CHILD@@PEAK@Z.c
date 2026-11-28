/*
 * XREFs of ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1801C3A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801D2938 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::GetSelectionState(CDefView *this, const struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  int Item; // edi
  __int64 v6; // rcx
  char v7; // al
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  Item = CDefView::_FindItem((CDefView *)((char *)this - 8), a2, (struct tagLCITEM *)v10);
  if ( Item >= 0 )
  {
    v6 = *((_QWORD *)this + 151);
    v7 = 0;
    v9 = 0;
    if ( v6 )
    {
      Item = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v6 + 176LL))(v6, v10, &v9);
      v7 = v9;
    }
    else
    {
      Item = -2147467259;
    }
    if ( Item >= 0 )
    {
      if ( (v7 & 2) != 0 )
        *a3 |= 0x10u;
      if ( (v7 & 1) != 0 )
        *a3 |= 1u;
      if ( (v7 & 8) != 0 )
        *a3 |= 0x100u;
      if ( (v7 & 0x10) != 0 )
        *a3 |= 0x200u;
    }
    SafeRelease<IShellItemArray>(v10);
  }
  return (unsigned int)Item;
}
