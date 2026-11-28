/*
 * XREFs of sub_1C00218E0 @ 0x1C00218E0
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000B700 @ 0x1C000B700 (sub_1C000B700.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0011E28 @ 0x1C0011E28 (sub_1C0011E28.c)
 *     sub_1C00121C8 @ 0x1C00121C8 (sub_1C00121C8.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 *     sub_1C0023640 @ 0x1C0023640 (sub_1C0023640.c)
 *     sub_1C0028D00 @ 0x1C0028D00 (sub_1C0028D00.c)
 *     sub_1C0029630 @ 0x1C0029630 (sub_1C0029630.c)
 */

void __fastcall sub_1C00218E0(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rbp
  __m128 *v2; // rdi
  int v4; // edx
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // r9d
  int v12; // r8d
  __int64 v13; // rcx
  unsigned int *PoolWithTag; // rsi
  int v15; // eax
  int v16; // edx
  unsigned __int16 v17; // r9
  __m128 *v18; // rax
  int v19; // edx
  unsigned int v20; // r14d
  int v21; // r9d
  int v22[2]; // [rsp+28h] [rbp-50h]
  int v23[2]; // [rsp+28h] [rbp-50h]
  int v24; // [rsp+30h] [rbp-48h]
  int v25; // [rsp+30h] [rbp-48h]
  PVOID v26; // [rsp+30h] [rbp-48h]
  unsigned int v27; // [rsp+80h] [rbp+8h] BYREF
  int v28; // [rsp+88h] [rbp+10h] BYREF
  int v29; // [rsp+90h] [rbp+18h] BYREF
  int v30; // [rsp+98h] [rbp+20h]

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  v2 = 0LL;
  v29 = 0;
  v28 = 0;
  LOWORD(v27) = 0;
  v5 = sub_1C0021E30(v1, aRevisionid, &v29, 4LL, 0LL, 0LL, 0);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741772 && *((_WORD *)off_1C001A000 + 36) )
  {
    v22[0] = v5;
    LOBYTE(v4) = 5;
    sub_1C00066F0(*(_QWORD *)(a1 + 392), v4, 1, 43, (__int64)&unk_1C00154B8, *(_QWORD *)v22);
  }
  LOBYTE(v24) = 0;
  v7 = sub_1C0021E30(v1, aVendorrevision, &v28, 4LL, 0LL, 0LL, v24);
  if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -1073741772 && *((_WORD *)off_1C001A000 + 36) )
  {
    v23[0] = v7;
    LOBYTE(v6) = 5;
    sub_1C00066F0(*(_QWORD *)(a1 + 392), v6, 1, 44, (__int64)&unk_1C00154B8, *(_QWORD *)v23);
  }
  if ( !sub_1C000B700(a1, &v27) && *((_WORD *)off_1C001A000 + 36) )
  {
    LOBYTE(v8) = 5;
    sub_1C00055E0(*(_QWORD *)(a1 + 392), v8, 1, 45, (__int64)&unk_1C00154B8);
  }
  LOBYTE(v25) = 0;
  v9 = sub_1C0021E30(v1, aExtpropdescsem, 0LL, 0LL, 0LL, 0LL, v25);
  v10 = (unsigned __int16)v27;
  if ( v9 >= 0 && v29 == *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL) && v28 == (unsigned __int16)v27 )
  {
    if ( !*((_WORD *)off_1C001A000 + 36) )
      return;
    v11 = 46;
    LOBYTE(v10) = 5;
    v12 = 1;
    goto LABEL_45;
  }
  v13 = *(_QWORD *)(a1 + 232);
  v29 = *(unsigned __int16 *)(v13 + 108);
  v28 = (unsigned __int16)v27;
  if ( *(_QWORD *)(v13 + 1128) )
  {
    if ( (int)sub_1C0028D00(a1) >= 0 )
    {
      sub_1C0029630(v1, 4u);
      sub_1C0029630(v1, 4u);
      v30 = 1;
      sub_1C0029630(v1, 4u);
    }
    return;
  }
  sub_1C0029630(v1, 4u);
  sub_1C0029630(v1, 4u);
  v30 = 1;
  sub_1C0029630(v1, 4u);
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PoolType, 0xAuLL, 0x43627355u);
  if ( !PoolWithTag )
  {
    v11 = 47;
    LOBYTE(v10) = 2;
    v12 = 8;
LABEL_45:
    sub_1C0005520(*(_QWORD *)(a1 + 392), v10, v12, v11, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224));
    return;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  LOBYTE(v10) = 1;
  *((_WORD *)PoolWithTag + 4) = 0;
  v15 = sub_1C0023640(*(_QWORD *)(a1 + 232), v10, *(unsigned __int8 *)(a1 + 8), 5, (__int64)PoolWithTag, 10, &v27);
  if ( v15 < 0 )
  {
    v17 = 48;
LABEL_23:
    LODWORD(v26) = v15;
    sub_1C0005870(*(_QWORD *)(a1 + 392), 2u, 8u, v17, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224), v26);
    goto LABEL_42;
  }
  if ( v27 != 10
    || *PoolWithTag < 0xA
    || *((_WORD *)PoolWithTag + 2) != 256
    || *((_WORD *)PoolWithTag + 3) != 5
    || !*((_WORD *)PoolWithTag + 4) )
  {
    v21 = 49;
    goto LABEL_41;
  }
  v18 = (__m128 *)ExAllocatePoolWithTag(PoolType, *PoolWithTag, 0x43627355u);
  v2 = v18;
  if ( !v18 )
  {
    v21 = 50;
    goto LABEL_41;
  }
  sub_1C000D000(v18, 0, *PoolWithTag);
  LOBYTE(v19) = 1;
  v15 = sub_1C0023640(*(_QWORD *)(a1 + 232), v19, *(unsigned __int8 *)(a1 + 8), 5, (__int64)v2, *PoolWithTag, &v27);
  if ( v15 < 0 )
  {
    v17 = 51;
    goto LABEL_23;
  }
  v20 = v27;
  if ( v27 != *PoolWithTag || RtlCompareMemory(PoolWithTag, v2, 0xAuLL) != 10 )
  {
    v21 = 52;
LABEL_41:
    LOBYTE(v16) = 2;
    sub_1C0005520(*(_QWORD *)(a1 + 392), v16, 8, v21, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224));
    goto LABEL_42;
  }
  v15 = sub_1C00121C8((unsigned int *)v2, v20);
  if ( v15 < 0 )
  {
    v17 = 53;
    goto LABEL_23;
  }
  v15 = sub_1C0011E28(v1, (__int64)v2, v2->m128_i32[0]);
  if ( v15 < 0 )
  {
    v17 = 54;
    goto LABEL_23;
  }
LABEL_42:
  ExFreePoolWithTag(PoolWithTag, 0x43627355u);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
}
