/*
 * XREFs of GetLocaleFileInfo @ 0x180018B94
 * Callers:
 *     SetupMainNlsFiles @ 0x1800189C0 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_18026D204 = *(_DWORD *)v1;
  word_18026D1F8 = *((_WORD *)v1 + 12);
  word_18026D1FC = *((_WORD *)v1 + 11);
  word_18026D1FA = *((_WORD *)v1 + 16);
  word_18026D1FE = *((_WORD *)v1 + 24);
  word_18026D200 = *((_WORD *)v1 + 13);
  word_18026D202 = *((_WORD *)v1 + 25);
  qword_18026D208 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_18026D228 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_18026D210 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_18026D218 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_18026D220 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_18026BC78 = qword_18026D220;
  return 0LL;
}
