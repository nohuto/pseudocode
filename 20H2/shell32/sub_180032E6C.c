/*
 * XREFs of sub_180032E6C @ 0x180032E6C
 * Callers:
 *     sub_18003283C @ 0x18003283C (sub_18003283C.c)
 *     sub_180256370 @ 0x180256370 (sub_180256370.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 __fastcall sub_180032E6C(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = sub_1800A7830(v2);
    *(_QWORD *)a1 = 0LL;
  }
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    result = sub_1800A7830(v4);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v5 = *(void **)(a1 + 16);
  if ( v5 )
  {
    result = sub_1800A7830(v5);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v6 = *(void **)(a1 + 8);
  if ( v6 )
  {
    sub_1800A7830(v6);
    *(_QWORD *)(a1 + 8) = 0LL;
    result = sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    sub_1800A7830(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *(_QWORD *)a1 = 0LL;
  }
  return result;
}
