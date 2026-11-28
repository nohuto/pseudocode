/*
 * XREFs of sub_1805237E8 @ 0x1805237E8
 * Callers:
 *     sub_18052388C @ 0x18052388C (sub_18052388C.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 *     sub_1805237AC @ 0x1805237AC (sub_1805237AC.c)
 */

__int64 __fastcall sub_1805237E8(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  _BYTE *v5; // rbx
  _BYTE *v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 80);
  v3 = 0;
  if ( a2 > v2 )
  {
    do
      v2 *= 4;
    while ( a2 > v2 );
    if ( v2 != *(_DWORD *)(a1 + 80) )
    {
      v7 = 0LL;
      if ( is_mul_ok(v2, 1uLL) )
      {
        v3 = sub_1800A6D5C(a1, 64, v2, &v7);
        if ( v3 >= 0 )
        {
          v5 = v7;
          v3 = sub_1800B674C(v7, v2, *(_QWORD *)(a1 + 72));
          sub_1805237AC((_BYTE *)a1);
          *(_DWORD *)(a1 + 80) = v2;
          *(_QWORD *)(a1 + 72) = v5;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
