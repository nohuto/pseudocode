/*
 * XREFs of ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180386CF8
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803870D8 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 *     CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___ @ 0x180387370 (CCommandWidget--Initialize__lambda_35ada134f71dcf261adcd76b23134818___.c)
 *     CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___ @ 0x180456AA0 (CActionWidget--Initialize__lambda_be963c1975a55d2891aed7ce4d099891___.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18037C0D4 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(
        Microsoft::WRL::ComPtr<ICommandInvoker> *this,
        ICommandInvoker *other)
{
  ICommandInvoker *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    ICommandInvoker::Release(ptr);
  this->ptr_ = other;
}
