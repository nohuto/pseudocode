/*
 * XREFs of sub_1800C541C @ 0x1800C541C
 * Callers:
 *     sub_1800C5954 @ 0x1800C5954 (sub_1800C5954.c)
 * Callees:
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     sub_1800832E0 @ 0x1800832E0 (sub_1800832E0.c)
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 */

__int64 __fastcall sub_1800C541C(__int64 a1, _QWORD *a2, void **a3)
{
  _QWORD *v3; // rbx
  void *v5; // rdi
  __int64 v6; // rdx
  _QWORD *v7; // r9
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_QWORD **)a1;
  v5 = *a3;
  v10[0] = *a2;
  v6 = v3[1];
  if ( v6 == v3[3] && (int)sub_18001E284(v3, v6 + 1) < 0 )
  {
    if ( v5 )
      sub_1800833C8(v5);
  }
  else
  {
    v7 = (_QWORD *)(*v3 + 8 * v3[1]++);
    if ( v7 )
      *v7 = v5;
  }
  v9 = 0LL;
  sub_1800832E0(*(_QWORD *)(a1 + 8), 0, v10, &v9);
  return 1LL;
}
