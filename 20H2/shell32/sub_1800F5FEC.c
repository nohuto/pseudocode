/*
 * XREFs of sub_1800F5FEC @ 0x1800F5FEC
 * Callers:
 *     sub_1800F4AB0 @ 0x1800F4AB0 (sub_1800F4AB0.c)
 *     sub_18027CDE0 @ 0x18027CDE0 (sub_18027CDE0.c)
 * Callees:
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 */

__int64 __fastcall sub_1800F5FEC(__int64 a1)
{
  void *v1; // rdi
  __int64 v3; // r8
  unsigned int v4; // ebx

  v1 = *(void **)(a1 + 424);
  v3 = *(unsigned int *)(a1 + 432);
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_DWORD *)(a1 + 432) = 0;
  v4 = sub_1800F6268(a1, v1, v3);
  CoTaskMemFree(v1);
  *(_DWORD *)(a1 + 436) = 0;
  return v4;
}
