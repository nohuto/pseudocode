/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x18020DFEC
 * Callers:
 *     _CQueryCscPropertyInfoTask::_Exec_::_1_::dtor$0 @ 0x180214B0C (_CQueryCscPropertyInfoTask--_Exec_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
