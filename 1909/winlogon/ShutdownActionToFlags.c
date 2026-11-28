/*
 * XREFs of ShutdownActionToFlags @ 0x140081D2C
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140081D84 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ShutdownActionToFlags(int a1, int *a2, int *a3, _DWORD *a4)
{
  int v4; // r10d
  __int64 result; // rax
  int v6; // ecx

  v4 = 65557;
  if ( a1 )
  {
    result = 2LL;
    if ( a1 == 2 )
    {
      v6 = 43;
      v4 = 65565;
      result = 3LL;
    }
    else
    {
      v6 = 39;
      v4 = 65559;
    }
  }
  else
  {
    v6 = 51;
    result = 4LL;
  }
  if ( a2 )
    *a2 = v4;
  if ( a3 )
    *a3 = v6;
  if ( a4 )
    *a4 = result;
  return result;
}
