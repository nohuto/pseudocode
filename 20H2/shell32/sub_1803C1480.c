/*
 * XREFs of sub_1803C1480 @ 0x1803C1480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803BF804 @ 0x1803BF804 (sub_1803BF804.c)
 */

HRESULT __fastcall sub_1803C1480(__int64 a1, const IID *a2, void **a3)
{
  void *v4; // rcx
  void *v6; // rax

  *a3 = 0LL;
  v4 = qword_1806D8710;
  if ( qword_1806D8710 )
    return QISearch(v4, &stru_1805AE420, a2, a3);
  AcquireSRWLockExclusive(&stru_1806DB960);
  if ( !qword_1806D8710 )
  {
    v6 = sub_1801119B0(0x58uLL);
    if ( v6 )
      v6 = (void *)sub_1803BF804((__int64)v6);
    qword_1806D8710 = v6;
  }
  ReleaseSRWLockExclusive(&stru_1806DB960);
  v4 = qword_1806D8710;
  if ( qword_1806D8710 )
    return QISearch(v4, &stru_1805AE420, a2, a3);
  else
    return -2147024882;
}
