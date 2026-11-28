/*
 * XREFs of GetLocaleFileInfo @ 0x1800093E0
 * Callers:
 *     SetupMainNlsFiles @ 0x180009218 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_18023F524 = *(_DWORD *)v1;
  word_18023F518 = *((_WORD *)v1 + 12);
  word_18023F51C = *((_WORD *)v1 + 11);
  word_18023F51A = *((_WORD *)v1 + 16);
  word_18023F51E = *((_WORD *)v1 + 24);
  word_18023F520 = *((_WORD *)v1 + 13);
  word_18023F522 = *((_WORD *)v1 + 25);
  qword_18023F528 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_18023F548 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_18023F530 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_18023F538 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_18023F540 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_18023DE98 = qword_18023F540;
  return 0LL;
}
