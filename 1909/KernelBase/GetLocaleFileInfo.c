/*
 * XREFs of GetLocaleFileInfo @ 0x180018B84
 * Callers:
 *     SetupMainNlsFiles @ 0x1800189B0 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_18026D224 = *(_DWORD *)v1;
  word_18026D218 = *((_WORD *)v1 + 12);
  word_18026D21C = *((_WORD *)v1 + 11);
  word_18026D21A = *((_WORD *)v1 + 16);
  word_18026D21E = *((_WORD *)v1 + 24);
  word_18026D220 = *((_WORD *)v1 + 13);
  word_18026D222 = *((_WORD *)v1 + 25);
  qword_18026D228 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_18026D248 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_18026D230 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_18026D238 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_18026D240 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_18026BC78 = qword_18026D240;
  return 0LL;
}
