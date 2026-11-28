/*
 * XREFs of GetLocaleFileInfo @ 0x18001CE68
 * Callers:
 *     SetupMainNlsFiles @ 0x18001CC90 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_180268484 = *(_DWORD *)v1;
  word_180268478 = *((_WORD *)v1 + 12);
  word_18026847C = *((_WORD *)v1 + 11);
  word_18026847A = *((_WORD *)v1 + 16);
  word_18026847E = *((_WORD *)v1 + 24);
  word_180268480 = *((_WORD *)v1 + 13);
  word_180268482 = *((_WORD *)v1 + 25);
  qword_180268488 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1802684A8 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_180268490 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_180268498 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1802684A0 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_180266EF8 = qword_1802684A0;
  return 0LL;
}
