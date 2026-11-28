/*
 * XREFs of PsmGetApplicationNameFromKey @ 0x180062DD0
 * Callers:
 *     PsmEqualApplication @ 0x1800D93F0 (PsmEqualApplication.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x180062F28 (RtlStringCbCopyNW.c)
 */

__int64 __fastcall PsmGetApplicationNameFromKey(const wchar_t *a1, __int64 a2, unsigned int *a3)
{
  wchar_t *v5; // rax
  unsigned int v6; // edi
  wchar_t *v7; // r8
  wchar_t *v8; // rbx
  wchar_t v9; // ax
  unsigned int v10; // ebx

  v5 = wcschr(a1, 0x2Bu);
  v6 = 0;
  if ( !v5 )
    return 3221227786LL;
  v7 = v5 + 1;
  v8 = v5 + 1;
  v9 = v5[1];
  if ( v9 == 35 )
    return 3221227786LL;
  do
  {
    if ( v9 == 42 )
      break;
    if ( !v9 )
      break;
    v9 = *++v8;
  }
  while ( *v8 != 35 );
  if ( v7 == v8 )
    return 3221227786LL;
  v10 = (_DWORD)v8 - (_DWORD)v7 + 2;
  if ( v10 - 4 > 0x7E )
    return 3221227786LL;
  if ( v10 > *a3 )
    v6 = -1073741789;
  else
    RtlStringCbCopyNW(a2, *a3, v7, v10 - 2LL);
  *a3 = v10;
  return v6;
}
