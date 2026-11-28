/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ @ 0x1801F47D4
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x1801F0830 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     _Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7____::_1_::dtor$1 @ 0x1801F095E (_Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7____--_1_--dtor$1.c)
 *     Concurrency::task_bool_::then__lambda_cdbbad76c92ec30428bf2620410bbeb6___ @ 0x1801F2794 (Concurrency--task_bool_--then__lambda_cdbbad76c92ec30428bf2620410bbeb6___.c)
 *     _Concurrency::task_bool_::then__lambda_cdbbad76c92ec30428bf2620410bbeb6____::_1_::dtor$0 @ 0x1801F27FE (_Concurrency--task_bool_--then__lambda_cdbbad76c92ec30428bf2620410bbeb6____--_1_--dtor$0.c)
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x1801F8744 (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@XZ.c)
 *     _CPenWorkspaceExperienceManager::InstallWhiteboardApp_::_1_::dtor$2 @ 0x1801F8891 (_CPenWorkspaceExperienceManager--InstallWhiteboardApp_--_1_--dtor$2.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FC82C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$12 @ 0x1801FCBBD (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$12.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$4 @ 0x1801FCBED (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$4.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$9 @ 0x1801FCC29 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$9.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180201060 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::task_options *this)
{
  pplx::details::_RefCounterBase *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (pplx::details::_RefCounterBase *)*((_QWORD *)this + 3);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *((_QWORD *)this + 3) = 0LL;
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
