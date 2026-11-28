/*
 * XREFs of ?GetProcessId@UIProcessSnapshot@@UEBAKXZ @ 0x180094250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UIProcessSnapshot::GetProcessId(UIProcessSnapshot *this)
{
  return *((unsigned int *)this + 6);
}
