/*
 * XREFs of PsmGetPackageFullNameFromKey @ 0x180062560
 * Callers:
 *     PsmEqualApplication @ 0x1800DF1D0 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x1800DF2D0 (PsmEqualPackage.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x1800625FC (RtlStringCbCopyNW.c)
 */

__int64 __fastcall PsmGetPackageFullNameFromKey(const wchar_t *a1, __int64 a2, unsigned int *a3)
{
  wchar_t *v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // ebx

  v6 = wcschr(a1, 0x2Bu);
  v7 = 0;
  if ( !v6 )
    return 3221227786LL;
  v8 = (_DWORD)v6 - (_DWORD)a1 + 2;
  if ( (unsigned int)((_DWORD)v6 - (_DWORD)a1 - 2) > 0xFC )
    return 3221227786LL;
  if ( v8 > *a3 )
    v7 = -1073741789;
  else
    RtlStringCbCopyNW(a2, *a3, a1, v8 - 2LL);
  *a3 = v8;
  return v7;
}
