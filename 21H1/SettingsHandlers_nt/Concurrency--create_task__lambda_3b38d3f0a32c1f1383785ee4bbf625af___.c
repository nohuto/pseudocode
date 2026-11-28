/*
 * XREFs of Concurrency::create_task__lambda_3b38d3f0a32c1f1383785ee4bbf625af___ @ 0x1801408E8
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013D6B8 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     Concurrency::task_long_::task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af___ @ 0x180142034 (Concurrency--task_long_--task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af___.c)
 */

__int64 __fastcall Concurrency::create_task__lambda_3b38d3f0a32c1f1383785ee4bbf625af___(__int64 a1, __int128 *a2)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *a2;
  Concurrency::task_long_::task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af___(a1, &v4);
  *(_QWORD *)(*(_QWORD *)a1 + 152LL) = retaddr;
  return a1;
}
