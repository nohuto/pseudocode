/*
 * XREFs of GetLocaleFileInfo @ 0x180012034
 * Callers:
 *     SetupMainNlsFiles @ 0x180011E54 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_18028D1C4 = *(_DWORD *)v1;
  word_18028D1B8 = *((_WORD *)v1 + 12);
  word_18028D1BC = *((_WORD *)v1 + 11);
  word_18028D1BA = *((_WORD *)v1 + 16);
  word_18028D1BE = *((_WORD *)v1 + 24);
  word_18028D1C0 = *((_WORD *)v1 + 13);
  word_18028D1C2 = *((_WORD *)v1 + 25);
  qword_18028D1C8 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_18028D1E8 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_18028D1D0 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_18028D1D8 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_18028D1E0 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_18028BCD8 = qword_18028D1E0;
  return 0LL;
}
