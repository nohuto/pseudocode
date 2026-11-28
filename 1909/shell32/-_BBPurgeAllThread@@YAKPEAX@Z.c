/*
 * XREFs of ?_BBPurgeAllThread@@YAKPEAX@Z @ 0x1802EF540
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     SHEmptyRecycleBinW @ 0x18027B1E0 (SHEmptyRecycleBinW.c)
 */

__int64 __fastcall _BBPurgeAllThread(HWND a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_BitBucket_PurgeAllThread_Start, a3);
  SHEmptyRecycleBinW(a1, 0LL, 0);
  _InterlockedExchange(&g_bPurging, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, &ShellTask_BitBucket_PurgeAllThread_Stop, v5);
  return 0LL;
}
