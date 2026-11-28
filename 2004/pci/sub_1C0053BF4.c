/*
 * XREFs of sub_1C0053BF4 @ 0x1C0053BF4
 * Callers:
 *     sub_1C0053860 @ 0x1C0053860 (sub_1C0053860.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046900 @ 0x1C0046900 (sub_1C0046900.c)
 */

__int64 __fastcall sub_1C0053BF4(__int64 a1)
{
  __m128 *PoolWithTag; // rax
  __m128 *v3; // rbx
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  _DEVICE_OBJECT *v8; // rcx
  void (__fastcall *v10)(unsigned __int64); // rax
  __m128 v11; // xmm0
  __m128 v12; // [rsp+28h] [rbp-59h] BYREF
  int v13; // [rsp+38h] [rbp-49h]
  __m128 *v14; // [rsp+40h] [rbp-41h]
  __int64 v15; // [rsp+48h] [rbp-39h]
  __m128 v16; // [rsp+78h] [rbp-9h] BYREF
  __m128 v17; // [rsp+88h] [rbp+7h]
  __m128 v18; // [rsp+98h] [rbp+17h]
  __m128 v19; // [rsp+A8h] [rbp+27h]
  __m128 v20; // [rsp+B8h] [rbp+37h]

  sub_1C000FAC0(&v12, 0, 0x48uLL);
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
LABEL_11:
    *(_QWORD *)(a1 + 32) = 0LL;
    return (unsigned int)v6;
  }
  sub_1C000FAC0(PoolWithTag, 0, 0x58uLL);
  v4 = *(_QWORD *)(a1 + 16);
  v15 = 0LL;
  v12.m128_i16[0] = 2075;
  v12.m128_u64[1] = (unsigned __int64)&unk_1C002ACD8;
  v5 = *(_DEVICE_OBJECT **)(v4 + 280);
  v13 = 131160;
  v14 = v3;
  v6 = sub_1C0046900(v5, (__int64)&v12);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(v3, 0x42696350u);
    goto LABEL_11;
  }
  sub_1C000FAC0(&v16, 0, 0x58uLL);
  v7 = *(_QWORD *)(a1 + 16);
  v15 = 0LL;
  v12.m128_u64[1] = (unsigned __int64)&unk_1C002ACC8;
  v12.m128_i16[0] = 2075;
  v8 = *(_DEVICE_OBJECT **)(v7 + 280);
  v13 = 65616;
  v14 = &v16;
  v6 = sub_1C0046900(v8, (__int64)&v12);
  if ( v6 >= 0 )
  {
    if ( *(_OWORD *)&v18 == *(_OWORD *)&v3[2] )
    {
      if ( v17.m128_u64[1] )
        ((void (__fastcall *)(unsigned __int64))v17.m128_u64[1])(v16.m128_u64[1]);
    }
    else
    {
      v10 = (void (__fastcall *)(unsigned __int64))v3[1].m128_u64[1];
      if ( v10 )
        v10(v3->m128_u64[1]);
      *v3 = v16;
      v3[1] = v17;
      v3[2] = v18;
      v3[3] = v19;
      v11 = v20;
      v3[5].m128_u64[0] = 0LL;
      v3[4] = v11;
    }
  }
  *(_QWORD *)(a1 + 32) = v3;
  return (unsigned int)v6;
}
