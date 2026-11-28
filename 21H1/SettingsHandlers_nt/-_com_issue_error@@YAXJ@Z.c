/*
 * XREFs of ?_com_issue_error@@YAXJ@Z @ 0x18021BE00
 * Callers:
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x18014B0F0 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18014DD70 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18021BF44 (-_com_raise_error@@YAXJPEAUIErrorInfo@@@Z.c)
 */

void __fastcall __noreturn _com_issue_error(int a1, struct IErrorInfo *a2)
{
  _com_raise_error(a1, a2);
}
