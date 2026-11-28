/*
 * XREFs of GetLocaleFileInfo @ 0x180017F00
 * Callers:
 *     SetupMainNlsFiles @ 0x180017D20 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1802B9284 = *(_DWORD *)v1;
  word_1802B9278 = *((_WORD *)v1 + 12);
  word_1802B927C = *((_WORD *)v1 + 11);
  word_1802B927A = *((_WORD *)v1 + 16);
  word_1802B927E = *((_WORD *)v1 + 24);
  word_1802B9280 = *((_WORD *)v1 + 13);
  word_1802B9282 = *((_WORD *)v1 + 25);
  qword_1802B9288 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1802B92A8 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1802B9290 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1802B9298 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1802B92A0 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_1802B7D58 = qword_1802B92A0;
  return 0LL;
}
