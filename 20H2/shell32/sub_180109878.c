/*
 * XREFs of sub_180109878 @ 0x180109878
 * Callers:
 *     sub_1800EB61C @ 0x1800EB61C (sub_1800EB61C.c)
 *     sub_180443330 @ 0x180443330 (sub_180443330.c)
 *     sub_18044390C @ 0x18044390C (sub_18044390C.c)
 *     sub_180448998 @ 0x180448998 (sub_180448998.c)
 *     sub_18044B5D0 @ 0x18044B5D0 (sub_18044B5D0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180109878(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
      return (unsigned int)sub_180036360();
  }
  return v4;
}
