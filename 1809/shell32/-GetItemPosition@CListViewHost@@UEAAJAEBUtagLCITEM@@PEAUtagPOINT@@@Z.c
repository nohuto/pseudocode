/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1800A1F90
 * Callers:
 *     _lambda_ed8f180d5af35dfbd8f560932de8af53_::operator() @ 0x18011EF94 (_lambda_ed8f180d5af35dfbd8f560932de8af53_--operator().c)
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x180408530 (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x180409E24 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x1800A2014 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800A205C (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
