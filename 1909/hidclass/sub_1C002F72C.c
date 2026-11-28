/*
 * XREFs of sub_1C002F72C @ 0x1C002F72C
 * Callers:
 *     sub_1C002F960 @ 0x1C002F960 (sub_1C002F960.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 *     sub_1C001435C @ 0x1C001435C (sub_1C001435C.c)
 *     sub_1C0018018 @ 0x1C0018018 (sub_1C0018018.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 */

__int64 __fastcall sub_1C002F72C(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __m128 *PoolWithTag; // rax
  __m128 *v7; // r15
  int v8; // r12d
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // esi
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // rcx
  int v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+88h] [rbp+10h]

  v20 = a2;
  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    v14 = -1073741668;
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return v14;
    v15 = *(_QWORD *)a1;
    v16 = 14;
    v17 = *(_QWORD *)(a1 + 600);
    goto LABEL_22;
  }
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, a3, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return v14;
    v15 = *(_QWORD *)a1;
    v16 = 13;
    v17 = *(_QWORD *)(a1 + 600);
LABEL_22:
    LOBYTE(a2) = 3;
    sub_1C000A390(v17, a2, 2, v16, (__int64)&unk_1C001E198, v15, v14);
    return v14;
  }
  sub_1C00104C0(PoolWithTag, 0, (unsigned int)v3);
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v4 + 112) = v7;
    *(_BYTE *)(v9 - 72) = 15;
    *(_DWORD *)(v9 - 64) = v3;
    *(_DWORD *)(v9 - 48) = 720903;
    v10 = sub_1C002FA50(*(_QWORD *)a1, v4);
    v14 = v10;
    if ( v10 >= 0 )
      break;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v11) = 3;
      sub_1C0013550(*(_QWORD *)(a1 + 600), v11, 2, 11, (__int64)&unk_1C001E198, *(_QWORD *)a1, v8, v10);
    }
LABEL_11:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_14;
    v4 = v20;
  }
  if ( *(_QWORD *)(v20 + 56) != v3 )
  {
    v14 = -1073741668;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0018018(*(_QWORD *)(a1 + 600), v11, v12, v13, v19);
    sub_1C001435C(a1, 720903LL, (__int64)"Returned length does not match");
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 64) = v7;
LABEL_14:
  if ( (v14 & 0x80000000) != 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v11) = 3;
      sub_1C000A390(*(_QWORD *)(a1 + 600), v11, 2, 12, (__int64)&unk_1C001E198, *(_QWORD *)a1, 3);
    }
    ExFreePoolWithTag(v7, 0);
  }
  return v14;
}
