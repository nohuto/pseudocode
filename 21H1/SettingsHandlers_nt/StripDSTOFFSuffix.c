/*
 * XREFs of StripDSTOFFSuffix @ 0x1801DBECC
 * Callers:
 *     ExtractTimeZoneId @ 0x1801DBF6C (ExtractTimeZoneId.c)
 *     SetSystemTimeZone @ 0x1801DCDCC (SetSystemTimeZone.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StripDSTOFFSuffix(char *a1, char *a2, unsigned int a3, _DWORD *a4)
{
  int v6; // edi
  unsigned __int64 v7; // rcx
  unsigned __int16 *v8; // rbx

  *a4 = 0;
  v6 = StringCchCopyW(a2, a3, a1);
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a2[2 * v7] );
    if ( v7 > 7 )
    {
      v8 = (unsigned __int16 *)&a2[2 * v7];
      if ( CompareStringOrdinal((LPCWCH)v8 - 7, -1, L"_dstoff", -1, 1) == 2 )
      {
        *(v8 - 7) = 0;
        *a4 = 1;
      }
    }
  }
  return (unsigned int)v6;
}
