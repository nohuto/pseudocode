/*
 * XREFs of sub_1800F9AF4 @ 0x1800F9AF4
 * Callers:
 *     sub_1800F9A40 @ 0x1800F9A40 (sub_1800F9A40.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800F9B68 @ 0x1800F9B68 (sub_1800F9B68.c)
 *     sub_1800F9BDC @ 0x1800F9BDC (sub_1800F9BDC.c)
 */

__int64 __fastcall sub_1800F9AF4(__int64 a1)
{
  __int64 v1; // rdx
  __int64 *v2; // rdi
  __int64 v3; // r8
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 72);
  v2 = (__int64 *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 80);
  v10 = 0;
  v5 = sub_1800F9BDC(*(_QWORD *)(a1 + 96), v1, v3, &v10);
  if ( v5 >= 0 && v10 )
  {
    v6 = *v2;
    v7 = *(_QWORD *)(a1 + 72);
    v8 = *(_QWORD *)(a1 + 112);
    *(_BYTE *)(a1 + 89) = 1;
    sub_1800F9B68(v8, v7, v6);
  }
  sub_180071A98(v2);
  return (unsigned int)v5;
}
