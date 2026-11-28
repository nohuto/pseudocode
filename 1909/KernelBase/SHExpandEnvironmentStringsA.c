/*
 * XREFs of SHExpandEnvironmentStringsA @ 0x18008D5F0
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800D3558 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800033F0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ExpandEnvironmentStringsA @ 0x180068A00 (ExpandEnvironmentStringsA.c)
 *     SHTruncateString @ 0x1800D3A80 (SHTruncateString.c)
 */

__int64 __fastcall SHExpandEnvironmentStringsA(char *a1, char *a2, DWORD a3)
{
  __int64 v3; // rdi
  DWORD v6; // eax
  DWORD v7; // ebx

  v3 = a3;
  v6 = ExpandEnvironmentStringsA(a1, a2, a3);
  v7 = v6;
  if ( v6 <= (unsigned int)v3 )
  {
    if ( !v6 )
      StringCchCopyA(a2, v3, a1);
  }
  else
  {
    SHTruncateString(a2, (unsigned int)v3);
    return 0;
  }
  return v7;
}
