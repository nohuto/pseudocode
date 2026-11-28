/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x1801F20B4
 * Callers:
 *     _Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c____::_1_::dtor$4 @ 0x1801EDF31 (_Concurrency--task_bool_--task_bool___lambda_10e63c565a890213803308da632df03c____--_1_--dtor$4.c)
 *     _Concurrency::task_void_::task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a____::_1_::dtor$2 @ 0x1801EE147 (_Concurrency--task_void_--task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____::_1_::dtor$4 @ 0x1801EE25E (_Concurrency--task_void_--task_void___lambda_c6a7bd911fd69d4a446a52b36a580423____--_1_--dtor$4.c)
 *     _Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7____::_1_::dtor$3 @ 0x1801EE3AA (_Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7____--_1_--dtor$3.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$0 @ 0x1801F1426 (_Concurrency--task_options--task_options_--_1_--dtor$0.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$3 @ 0x1801FA621 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$3.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$8 @ 0x1801FA65D (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$8.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1801FEAA0 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token::~cancellation_token(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *this;
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *this = 0LL;
}
