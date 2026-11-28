/*
 * XREFs of SHELL32_SuspendUndo @ 0x1800C5320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_SuspendUndo(int a1)
{
  __int64 result; // rax

  if ( a1 )
    result = (unsigned int)(dword_1806D7400 + 1);
  else
    result = (unsigned int)(dword_1806D7400 - 1);
  if ( (int)result < 0 )
    result = 0LL;
  dword_1806D7400 = result;
  return result;
}
