/*
 * XREFs of FreeMRUList @ 0x180053154
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180009ED4 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180068634 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F54E4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800F88CC (--_GCACLMRU@@AEAAPEAXI@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180243EDC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18025C8FC (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_18067BCA0;
  if ( qword_18067BCA0 == -1 )
  {
    GetProcFromComCtl32(&qword_18067BCA0, 152LL);
    result = (__int64 (__fastcall *)(__int64))qword_18067BCA0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
