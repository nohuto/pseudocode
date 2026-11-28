/*
 * XREFs of SkipPathTypeIndicator_U @ 0x1800161B8
 * Callers:
 *     GetLongPathNameW @ 0x180013020 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800159B0 (GetShortPathNameW.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall SkipPathTypeIndicator_U(const WCHAR *a1)
{
  const wchar_t *v1; // rbx
  __int32 v2; // eax
  __int32 v3; // eax
  __int32 v5; // eax
  __int32 v6; // eax
  int v7; // eax
  int v8; // edi

  v1 = a1;
  v2 = RtlDetermineDosPathNameType_U(a1) - 1;
  if ( !v2 )
  {
LABEL_12:
    v8 = 2;
    v1 += 2;
    if ( !_wcsnicmp(v1, L"?\\UNC", 5uLL) )
      v1 += 6;
    do
    {
      if ( !*v1 )
        break;
      if ( *v1 == 92 || *v1 == 47 )
        --v8;
      ++v1;
    }
    while ( v8 );
    return v1;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v1 += 3;
    return v1;
  }
  v5 = v3 - 1;
  if ( !v5 )
  {
    v1 += 2;
    return v1;
  }
  v6 = v5 - 1;
  if ( !v6 )
    return ++v1;
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 != 1 )
      return 0LL;
    goto LABEL_12;
  }
  return v1;
}
