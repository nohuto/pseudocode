/*
 * XREFs of StringLength @ 0x1801F4148
 * Callers:
 *     GetZipRelativeFileName @ 0x1801F33E4 (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x1801F3F10 (StringDuplicate.c)
 *     StringEndsWith @ 0x1801F3FD8 (StringEndsWith.c)
 *     StringFindChar @ 0x1801F4090 (StringFindChar.c)
 *     StringReplaceChars @ 0x1801F41A4 (StringReplaceChars.c)
 *     PathConcatenate @ 0x1801F459C (PathConcatenate.c)
 * Callees:
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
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
