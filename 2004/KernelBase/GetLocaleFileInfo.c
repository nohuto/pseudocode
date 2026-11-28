/*
 * XREFs of GetLocaleFileInfo @ 0x1800120F4
 * Callers:
 *     SetupMainNlsFiles @ 0x180011F14 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_18028D204 = *(_DWORD *)v1;
  word_18028D1F8 = *((_WORD *)v1 + 12);
  word_18028D1FC = *((_WORD *)v1 + 11);
  word_18028D1FA = *((_WORD *)v1 + 16);
  word_18028D1FE = *((_WORD *)v1 + 24);
  word_18028D200 = *((_WORD *)v1 + 13);
  word_18028D202 = *((_WORD *)v1 + 25);
  qword_18028D208 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_18028D228 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_18028D210 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_18028D218 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_18028D220 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_18028BCD8 = qword_18028D220;
  return 0LL;
}
