/*
 * XREFs of ?InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18042FFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall InitClientRevisionNumber(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // eax
  unsigned int v5; // [rsp+48h] [rbp+20h] BYREF

  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"RevisionNumber",
         &v5) >= 0 )
  {
    v3 = g_clientRevisionNumber;
    if ( (int)v5 > g_clientRevisionNumber )
      v3 = v5;
    g_clientRevisionNumber = v3;
  }
  return 1LL;
}
