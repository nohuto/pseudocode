/*
 * XREFs of ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x1801D3E5C
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C1424 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDVDropTarget::_GetItemAfterInsertMark(CDVDropTarget *this, struct IChildId **a2)
{
  int v3; // ebx
  __int64 v5[2]; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 95) + 152LL))(*((_QWORD *)this + 95), v5);
  if ( v3 >= 0 )
  {
    if ( v5[0] )
      v3 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, struct IChildId **))(*(_QWORD *)v5[0] + 72LL))(
             v5[0],
             &IHID_RealizeAndGetChildID,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a2);
    else
      v3 = -2147467259;
    SafeRelease<IShellItemArray>(v5);
  }
  return (unsigned int)v3;
}
