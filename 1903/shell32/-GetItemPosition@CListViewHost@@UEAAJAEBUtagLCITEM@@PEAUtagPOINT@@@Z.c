/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18002F050
 * Callers:
 *     _lambda_194e84eb603eaf5986d392a0d97e9187_::operator() @ 0x1800A36B0 (_lambda_194e84eb603eaf5986d392a0d97e9187_--operator().c)
 *     _lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator() @ 0x18040823C (_lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_--operator().c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x180409B44 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x18002C7F4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18002F0D4 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, const struct tagLCITEM *a2, struct tagPOINT *a3)
{
  int v5; // ebx
  int v6; // eax
  tagLVITEMINDEX v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = -2147467259;
  v6 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v6 != -1 )
  {
    v5 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 72), v6, &v8);
    if ( v5 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, tagLVITEMINDEX, struct tagPOINT *))(**((_QWORD **)this + 99)
                                                                                                + 360LL))(
                             *((_QWORD *)this + 99),
                             v8,
                             a3);
  }
  return (unsigned int)v5;
}
