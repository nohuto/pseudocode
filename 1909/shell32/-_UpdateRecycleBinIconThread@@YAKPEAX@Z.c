/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x18003DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x18003DA30 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

__int64 __fastcall _UpdateRecycleBinIconThread(void *a1)
{
  __int64 v1; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Start);
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v1, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Stop);
  return 0LL;
}
