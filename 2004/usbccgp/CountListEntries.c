/*
 * XREFs of CountListEntries @ 0x1C002C9B4
 * Callers:
 *     CheckForWmCdcModemFunction @ 0x1C002C7C4 (CheckForWmCdcModemFunction.c)
 *     PopulateFunctionDescriptorElement @ 0x1C002D594 (PopulateFunctionDescriptorElement.c)
 * Callees:
 *     <none>
 */

char __fastcall CountListEntries(_QWORD **a1)
{
  _QWORD *v1; // rdx
  char result; // al

  v1 = *a1;
  result = 0;
  while ( v1 != a1 )
  {
    v1 = (_QWORD *)*v1;
    ++result;
  }
  return result;
}
