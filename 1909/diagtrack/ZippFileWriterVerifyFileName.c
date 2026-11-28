/*
 * XREFs of ZippFileWriterVerifyFileName @ 0x1802900C0
 * Callers:
 *     ZipFileWriterWriteFile @ 0x18028FE18 (ZipFileWriterWriteFile.c)
 * Callees:
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 */

__int64 __fastcall ZippFileWriterVerifyFileName(_BYTE *a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned __int64 v3; // r8
  int v4; // edx
  __int64 v5; // rax

  v2 = 0;
  if ( !a1 || !a2 )
  {
    v4 = -2147024809;
    goto LABEL_14;
  }
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( v3 - 1 > 0xFFFC || *a1 == 47 )
  {
LABEL_7:
    v4 = -2147024883;
LABEL_14:
    LogErrorFxn((__int64)a1, v4);
    return v2;
  }
  v5 = 0LL;
  if ( v3 )
  {
    while ( a1[v5] != 92 && a1[v5] != 58 )
    {
      if ( ++v5 >= v3 )
        goto LABEL_12;
    }
    goto LABEL_7;
  }
LABEL_12:
  *a2 = a1[v3 - 1] == 47;
  return v2;
}
