/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x1800B99B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x1800B99E0 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 */

__int64 __fastcall _UpdateRecycleBinIconThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_BitBucket_UpdateRecycleBinIconThread_Start, a3);
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, (__int64)&ShellTask_BitBucket_UpdateRecycleBinIconThread_Stop, v4);
  return 0LL;
}
