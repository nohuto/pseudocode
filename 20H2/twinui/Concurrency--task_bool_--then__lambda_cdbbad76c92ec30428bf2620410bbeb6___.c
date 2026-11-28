/*
 * XREFs of Concurrency::task_bool_::then__lambda_cdbbad76c92ec30428bf2620410bbeb6___ @ 0x1801F2794
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F9FF0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___ @ 0x1801F2268 (Concurrency--task_bool_--_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801F39F8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801F47D4 (--1task_options@Concurrency@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 *__fastcall Concurrency::task_bool_::then__lambda_cdbbad76c92ec30428bf2620410bbeb6___(
        __int64 *a1,
        volatile signed __int32 *a2,
        int a3)
{
  __int64 v6; // r9
  _BYTE v8[48]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task_bool_::_ThenImpl_bool__lambda_cdbbad76c92ec30428bf2620410bbeb6___(a1, a2, a3, v6);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
