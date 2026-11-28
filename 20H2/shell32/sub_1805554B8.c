/*
 * XREFs of sub_1805554B8 @ 0x1805554B8
 * Callers:
 *     sub_180555B94 @ 0x180555B94 (sub_180555B94.c)
 * Callees:
 *     sub_18055531C @ 0x18055531C (sub_18055531C.c)
 *     sub_180555988 @ 0x180555988 (sub_180555988.c)
 */

ULONG __fastcall sub_1805554B8(__int64 a1, _WORD *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  v5 = *(_QWORD *)(a1 + 8);
  v12 = 0LL;
  *(_WORD *)(v5 + 2 * v3) = 92;
  ++*(_QWORD *)(a1 + 16);
  *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * *(_QWORD *)(a1 + 16)) = 0;
  v6 = sub_18055531C(a2, 92LL, &v12);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 8);
  if ( v6 >= 0 )
  {
    v11 = v12;
    if ( (unsigned __int64)(v8 + v12) > 0x7FFF )
    {
      *(_QWORD *)(a1 + 16) = v8 - 1;
      *(_WORD *)(v9 + 2 * (v8 - 1)) = 0;
      return 206;
    }
    sub_180555988(*(_QWORD *)(a1 + 8), v9, v7);
    *(_QWORD *)(a1 + 16) += v11;
    return 0;
  }
  else
  {
    v10 = v8 - 1;
    *(_QWORD *)(a1 + 16) = v10;
    *(_WORD *)(v9 + 2 * v10) = 0;
    return RtlNtStatusToDosErrorNoTeb(v6);
  }
}
