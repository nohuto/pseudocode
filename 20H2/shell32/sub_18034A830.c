/*
 * XREFs of sub_18034A830 @ 0x18034A830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034A830(void *a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *a2 - 0x43983110C2B937A9LL;
  if ( *a2 == 0x43983110C2B937A9LL )
    v5 = a2[1] - 0x44D242634CF3568ALL;
  if ( !v5 )
    return (unsigned int)QISearch(a1, &stru_1805ADD00, a3, a4);
  return v4;
}
