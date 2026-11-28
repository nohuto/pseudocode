/*
 * XREFs of QueryInterruptTime @ 0x1800FB6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall QueryInterruptTime(PULONGLONG lpInterruptTime)
{
  *lpInterruptTime = MEMORY[0x7FFE0008];
}
