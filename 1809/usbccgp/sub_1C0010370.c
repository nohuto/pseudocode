/*
 * XREFs of sub_1C0010370 @ 0x1C0010370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0009460 @ 0x1C0009460 (sub_1C0009460.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C001237C @ 0x1C001237C (sub_1C001237C.c)
 */

__int64 __fastcall sub_1C0010370(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v7; // rsi
  __int64 v8; // rdi
  KIRQL v9; // al
  int v10; // edx
  __int64 v11; // rcx
  __int64 *v12; // r14
  char v13; // dl
  unsigned __int16 *v14; // rdi
  __int64 v15; // rcx
  void *v16; // rcx
  __m128i *v17; // rax
  int v18; // r9d
  __int64 v20; // [rsp+28h] [rbp-40h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = a3[29];
  v8 = *(_QWORD *)(v4 + 8);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v4 + 3) |= 1u;
  if ( v6 >= 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 80));
    v11 = 32LL;
    v12 = *(__int64 **)(v7 + 88);
    NewIrql = v9;
    if ( *(_WORD *)(v8 + 2) != 1 )
      v11 = 48LL;
    v13 = 0;
    v14 = (unsigned __int16 *)(v11 + v8);
    v15 = *v12;
    if ( *v12 )
    {
      while ( *(_BYTE *)(v15 + 2) != *((_BYTE *)v14 + 2) )
      {
        v12 += 2;
        v15 = *v12;
        if ( !*v12 )
          goto LABEL_11;
      }
      v13 = 1;
    }
LABEL_11:
    if ( v13 )
    {
      sub_1C0005870(a3[49], 4u, 1u, 0x1Bu, (__int64)&unk_1C00154B8, a3[28], *((unsigned __int8 *)v14 + 2));
      v16 = (void *)v12[1];
      if ( v16 )
        ExFreePoolWithTag(v16, 0x43627355u);
      v17 = (__m128i *)sub_1C0009460((__int64)v14, *v14);
      v12[1] = (__int64)v17;
      if ( v17 )
      {
        sub_1C000CCC0(v17, (unsigned __int64)v14, *v14);
LABEL_19:
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 80), NewIrql);
        goto LABEL_20;
      }
      *(_DWORD *)(a2 + 48) = -1073741670;
      v18 = 28;
      LODWORD(v20) = v6;
    }
    else
    {
      v18 = 29;
      LODWORD(v20) = *((unsigned __int8 *)v14 + 2);
    }
    LOBYTE(v10) = 2;
    sub_1C00066F0(a3[49], v10, 8, v18, (__int64)&unk_1C00154B8, v20);
    goto LABEL_19;
  }
LABEL_20:
  sub_1C001237C(v7, a2);
  sub_1C00031C0(v7, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}
