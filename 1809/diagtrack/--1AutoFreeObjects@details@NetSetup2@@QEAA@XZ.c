/*
 * XREFs of ??1AutoFreeObjects@details@NetSetup2@@QEAA@XZ @ 0x180221740
 * Callers:
 *     _NetSetup2::details::TransactionBase::GetAllObjectsInner_NetSetup2::BindingPath__::_1_::dtor$0 @ 0x180220F32 (_NetSetup2--details--TransactionBase--GetAllObjectsInner_NetSetup2--BindingPath__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall NetSetup2::details::AutoFreeObjects::~AutoFreeObjects(NetSetup2::details::AutoFreeObjects *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    NetSetupFreeObjects(*(unsigned int *)this, v1);
}
