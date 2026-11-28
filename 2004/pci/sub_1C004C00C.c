/*
 * XREFs of sub_1C004C00C @ 0x1C004C00C
 * Callers:
 *     sub_1C004B470 @ 0x1C004B470 (sub_1C004B470.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C004C3AC @ 0x1C004C3AC (sub_1C004C3AC.c)
 *     sub_1C00620C4 @ 0x1C00620C4 (sub_1C00620C4.c)
 *     sub_1C0062384 @ 0x1C0062384 (sub_1C0062384.c)
 */

__int64 __fastcall sub_1C004C00C(PVOID *a1, __int64 a2, _QWORD *a3)
{
  char v6; // bp
  char *PoolWithTag; // rdi
  ULONG v8; // eax
  __m128 *v9; // rbx
  ULONG v10; // eax
  unsigned __int16 v11; // cx
  __int16 v12; // ax
  char *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int128 v16; // xmm1
  void (__fastcall *v17)(_QWORD); // rax
  char v18; // al
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // ebx
  __int16 v24; // [rsp+70h] [rbp+18h] BYREF
  int v25; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v25 = 0;
  v24 = 0;
  v6 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x7E8uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v8 = IoSizeofWorkItem();
  v9 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42696350u);
  if ( !v9 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 3221225626LL;
  }
  sub_1C000FAC0((__m128 *)PoolWithTag, 0, 0x7E8uLL);
  v10 = IoSizeofWorkItem();
  sub_1C000FAC0(v9, 0, v10);
  *((_QWORD *)PoolWithTag + 1) = a1;
  *((_QWORD *)PoolWithTag + 208) = v9;
  *a3 = PoolWithTag;
  sub_1C00094B0(
    *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 104LL),
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
    (unsigned __int8 *)PoolWithTag + 80,
    *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 925LL) + 2,
    2u);
  v11 = *((_WORD *)PoolWithTag + 40);
  *(_DWORD *)PoolWithTag = (v11 >> 4) & 0xF;
  *((_WORD *)PoolWithTag + 41) = *(_WORD *)(a2 + 314);
  *((_WORD *)PoolWithTag + 42) = *(_WORD *)(a2 + 316);
  *((_WORD *)PoolWithTag + 56) = *(_WORD *)(a2 + 318);
  PoolWithTag[114] = *(_BYTE *)(a2 + 326);
  *((_WORD *)PoolWithTag + 65) = *(_WORD *)(a2 + 320);
  if ( (v11 & 0x100) != 0 )
    v12 = *(_WORD *)(a2 + 330);
  else
    v12 = 0;
  *((_WORD *)PoolWithTag + 739) = v12;
  v13 = PoolWithTag + 136;
  v14 = 7LL;
  v15 = a2 + 364;
  do
  {
    *(_OWORD *)v13 = *(_OWORD *)v15;
    *((_OWORD *)v13 + 1) = *(_OWORD *)(v15 + 16);
    *((_OWORD *)v13 + 2) = *(_OWORD *)(v15 + 32);
    *((_OWORD *)v13 + 3) = *(_OWORD *)(v15 + 48);
    *((_OWORD *)v13 + 4) = *(_OWORD *)(v15 + 64);
    *((_OWORD *)v13 + 5) = *(_OWORD *)(v15 + 80);
    *((_OWORD *)v13 + 6) = *(_OWORD *)(v15 + 96);
    v13 += 128;
    v16 = *(_OWORD *)(v15 + 112);
    v15 += 128LL;
    *((_OWORD *)v13 - 1) = v16;
    --v14;
  }
  while ( v14 );
  *(_OWORD *)v13 = *(_OWORD *)v15;
  *((_OWORD *)v13 + 1) = *(_OWORD *)(v15 + 16);
  *((_OWORD *)v13 + 2) = *(_OWORD *)(v15 + 32);
  *((_OWORD *)v13 + 3) = *(_OWORD *)(v15 + 48);
  *((_QWORD *)v13 + 8) = *(_QWORD *)(v15 + 64);
  *((_DWORD *)v13 + 18) = *(_DWORD *)(v15 + 72);
  KeInitializeDpc((PRKDPC)PoolWithTag + 25, (PKDEFERRED_ROUTINE)sub_1C001CC10, *a1);
  KeInitializeEvent((PRKEVENT)PoolWithTag + 63, SynchronizationEvent, 1u);
  KeInitializeTimer((PKTIMER)PoolWithTag + 24);
  IoInitializeWorkItem(*(PVOID *)(**((_QWORD **)PoolWithTag + 1) + 264LL), *((PIO_WORKITEM *)PoolWithTag + 208));
  *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(a2 + 24);
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a2 + 1344);
  *((_QWORD *)PoolWithTag + 6) = *(_QWORD *)(a2 + 1352);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a2 + 1360);
  *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 1384);
  *((_WORD *)PoolWithTag + 738) = *(_WORD *)(a2 + 322);
  *((_WORD *)PoolWithTag + 740) = *(_WORD *)(a2 + 324);
  v17 = *(void (__fastcall **)(_QWORD))(a2 + 16);
  if ( v17 )
    v17(*(_QWORD *)(a2 + 8));
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 88), SynchronizationEvent, 1u);
  if ( *((_QWORD *)PoolWithTag + 6) )
  {
    sub_1C00094B0(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      (unsigned __int8 *)&v25,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 925LL) + 36,
      4u);
    PoolWithTag[86] = (v25 & 0x20) != 0;
    sub_1C00094B0(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      (unsigned __int8 *)&v24,
      *(unsigned __int8 *)(*((_QWORD *)PoolWithTag + 1) + 925LL) + 40,
      2u);
    if ( !PoolWithTag[86] || (v18 = 1, (v24 & 0x20) == 0) )
      v18 = 0;
    PoolWithTag[87] = v18;
  }
  v19 = *((unsigned __int16 *)PoolWithTag + 740);
  if ( (_WORD)v19 )
    sub_1C00094B0(
      *(_QWORD *)(**((_QWORD **)PoolWithTag + 1) + 104LL),
      *(_DWORD *)(*((_QWORD *)PoolWithTag + 1) + 8LL),
      (unsigned __int8 *)PoolWithTag + 1488,
      v19 + 4,
      4u);
  v20 = *(_DWORD *)PoolWithTag;
  if ( *(_DWORD *)PoolWithTag == 4 )
  {
    v21 = sub_1C004C3AC(PoolWithTag);
  }
  else if ( v20 == 5 )
  {
    v21 = sub_1C0062384(PoolWithTag);
  }
  else if ( v20 == 6 )
  {
    v21 = sub_1C00620C4(PoolWithTag);
  }
  else if ( (unsigned int)(v20 - 7) > 1 )
  {
    v21 = -1073741668;
  }
  else
  {
    v21 = 0;
    v6 = 1;
  }
  v22 = 0;
  if ( v21 < 0 )
    v22 = v21;
  if ( v22 < 0 || v6 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    *a3 = 0LL;
  }
  return (unsigned int)v22;
}
