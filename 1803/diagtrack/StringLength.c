/*
 * XREFs of StringLength @ 0x18018E978
 * Callers:
 *     GetZipRelativeFileName @ 0x18018DBE4 (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x18018E064 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x18018E754 (StringDuplicate.c)
 *     StringEndsWith @ 0x18018E818 (StringEndsWith.c)
 *     StringFindChar @ 0x18018E8C8 (StringFindChar.c)
 *     StringReplaceChars @ 0x18018E9CC (StringReplaceChars.c)
 *     PathConcatenate @ 0x18018EDA4 (PathConcatenate.c)
 * Callees:
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 */

__int64 __fastcall StringLength(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned __int64 v3; // rax
  __int64 v4; // rdx

  v2 = 0;
  if ( a2 )
    *a2 = 0;
  if ( !a1 || !a2 )
  {
    v4 = 2147942487LL;
    goto LABEL_11;
  }
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  if ( v3 > 0x100000 )
  {
    v4 = 2147483659LL;
LABEL_11:
    LogErrorFxn(a1, v4);
    return v2;
  }
  *a2 = v3;
  return v2;
}
