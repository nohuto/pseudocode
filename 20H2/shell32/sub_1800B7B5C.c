/*
 * XREFs of sub_1800B7B5C @ 0x1800B7B5C
 * Callers:
 *     sub_1800B26CC @ 0x1800B26CC (sub_1800B26CC.c)
 *     sub_1802EC440 @ 0x1802EC440 (sub_1802EC440.c)
 *     sub_18045DA68 @ 0x18045DA68 (sub_18045DA68.c)
 * Callees:
 *     sub_1800B7C10 @ 0x1800B7C10 (sub_1800B7C10.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800B7B5C(_QWORD *a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(24LL, &unk_1806D9678);
  v7 = (_QWORD *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)v6 = &off_18059B098;
    *(_DWORD *)(v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v7[2] = *a1;
    *a1 = 0LL;
    v5 = QISearch(v7, &stru_18059B078, &stru_1805FB728, a3);
    sub_1800B7C10(v7);
  }
  return v5;
}
