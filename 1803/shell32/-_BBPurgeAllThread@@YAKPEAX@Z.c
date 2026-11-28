/*
 * XREFs of ?_BBPurgeAllThread@@YAKPEAX@Z @ 0x18028F290
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     SHEmptyRecycleBinW @ 0x18022D1D0 (SHEmptyRecycleBinW.c)
 */

__int64 __fastcall _BBPurgeAllThread(HWND a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_BitBucket_PurgeAllThread_Start);
  SHEmptyRecycleBinW(a1, 0LL, 0);
  _InterlockedExchange(&g_bPurging, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_BitBucket_PurgeAllThread_Stop);
  return 0LL;
}
