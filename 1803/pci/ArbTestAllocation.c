/*
 * XREFs of ArbTestAllocation @ 0x1C0042960
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C0043CB0 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000B0F1 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 */

__int64 __fastcall ArbTestAllocation(__int64 a1, __int64 ****a2)
{
  __int64 ***v2; // r8
  NTSTATUS v5; // esi
  __int64 ***v6; // r8
  int v7; // r15d
  __int64 *v8; // r12
  __int64 **i; // rbx
  __int64 *v10; // rdx
  unsigned __int64 v11; // rdi
  int v12; // eax
  __int64 **v13; // r9
  char v14; // cl
  __int64 ***v15; // rdx
  __int64 ***v16; // r12
  __int64 v17; // rbx
  int v18; // edi
  __int64 **v19; // rcx
  int v20; // edx
  unsigned int v21; // edi
  PVOID PoolWithTag; // rsi
  __int64 v23; // r10
  __int64 **v24; // r15
  ULONGLONG *v25; // r14
  unsigned __int64 v26; // rbx
  ULONGLONG *v27; // rdi
  __int64 *v28; // r12
  __int64 (__fastcall *v29)(unsigned __int64, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *); // rax
  __int64 v30; // rax
  int v31; // ecx
  ULONGLONG v32; // rdx
  ULONGLONG v33; // r8
  char v34; // al
  int v35; // r9d
  __int64 result; // rax
  __int64 **v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // [rsp+78h] [rbp+10h]
  __int64 ***v40; // [rsp+80h] [rbp+18h]

  v2 = a2[2];
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 ***, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v2,
           *(_QWORD *)(a1 + 48));
    if ( v5 < 0 )
      goto LABEL_56;
  }
  else
  {
    v5 = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
    if ( v5 < 0 )
      goto LABEL_56;
  }
  v6 = *a2;
  v7 = 0;
  v8 = 0LL;
  for ( i = **a2; *a2 != (__int64 ***)i; v6 = *a2 )
  {
    ++v7;
    if ( !a2[2] )
    {
      v10 = i[4];
      if ( v8 != v10 )
      {
        v8 = i[4];
        v5 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), v10);
        if ( v5 < 0 )
          goto LABEL_56;
      }
    }
    i[6] = 0LL;
    if ( *(_QWORD *)(a1 + 144) )
    {
      v11 = (unsigned __int64)i[3];
      if ( v11 < v11 + 32LL * *((unsigned int *)i + 4) )
      {
        do
        {
          v12 = (*(__int64 (__fastcall **)(unsigned __int64))(a1 + 144))(v11);
          if ( v12 < 0 )
          {
            v5 = -1073741438;
            goto LABEL_56;
          }
          v11 += 32LL;
          i[6] = (__int64 *)((char *)i[6] + v12);
        }
        while ( v11 < (unsigned __int64)&i[3][4 * *((unsigned int *)i + 4)] );
      }
    }
    i = (__int64 **)*i;
  }
  do
  {
    v13 = *v6;
    v14 = 1;
    if ( *v6 == (__int64 **)v6 )
      break;
    do
    {
      v15 = (__int64 ***)*v13;
      if ( *v13 == (__int64 *)v6 )
        break;
      if ( (__int64)v13[6] > (__int64)v15[6] )
      {
        v37 = (__int64 **)v13[1];
        v38 = (__int64 *)*v15;
        *v37 = (__int64 *)v15;
        v38[1] = (__int64)v13;
        *v13 = v38;
        v13[1] = (__int64 *)v15;
        v15[1] = v37;
        v14 = 0;
        *v15 = v13;
        v15 = (__int64 ***)*v13;
      }
      v13 = (__int64 **)v15;
    }
    while ( v15 != v6 );
  }
  while ( !v14 );
  v16 = *a2;
  v17 = (unsigned int)(v7 + 1);
  v18 = 0;
  v40 = v16;
  v19 = **a2;
  if ( v16 != (__int64 ***)*v16 )
  {
    do
    {
      v20 = *((_DWORD *)v19 + 4);
      if ( v20 )
        v18 += v20 << 6;
      v19 = (__int64 **)*v19;
      if ( !v20 )
        v17 = (unsigned int)(v17 - 1);
    }
    while ( v16 != (__int64 ***)v19 );
  }
  v21 = 80 * v17 + v18;
  if ( *(_DWORD *)(a1 + 104) < v21 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v21, 0x41627241u);
    if ( !PoolWithTag )
    {
      v5 = -1073741670;
      goto LABEL_56;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 0x41627241u);
    *(_QWORD *)(a1 + 112) = PoolWithTag;
    *(_DWORD *)(a1 + 104) = v21;
  }
  else
  {
    PoolWithTag = *(PVOID *)(a1 + 112);
  }
  memset(PoolWithTag, 0, v21);
  v23 = *(_QWORD *)(a1 + 112);
  v24 = *v16;
  v25 = (ULONGLONG *)(v23 + 80 * v17);
  v39 = v23;
  if ( v16 == (__int64 ***)*v16 )
  {
LABEL_50:
    *(_QWORD *)(v23 + 32) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 232))(a1, *(_QWORD *)(a1 + 112));
    v5 = result;
    if ( (int)result < 0 )
      goto LABEL_56;
    return result;
  }
  while ( !*((_DWORD *)v24 + 4) )
  {
LABEL_49:
    v24 = (__int64 **)*v24;
    if ( v16 == (__int64 ***)v24 )
      goto LABEL_50;
  }
  *(_QWORD *)(v23 + 32) = v24;
  *(_DWORD *)(v23 + 48) = *((_DWORD *)v24 + 4);
  *(_QWORD *)(v23 + 56) = v25;
  *(_QWORD *)v23 = 1LL;
  v26 = (unsigned __int64)v24[3];
  if ( v26 >= v26 + 32LL * *((unsigned int *)v24 + 4) )
  {
LABEL_48:
    v23 += 80LL;
    v39 = v23;
    goto LABEL_49;
  }
  v27 = v25 + 1;
  while ( 1 )
  {
    v28 = (__int64 *)(v27 + 2);
    v27[4] = v26;
    v29 = *(__int64 (__fastcall **)(unsigned __int64, ULONGLONG *, ULONGLONG *, ULONGLONG *, ULONGLONG *))(a1 + 120);
    if ( (char *)v29 == (char *)&PciArbiter_UnpackRequirement )
    {
      v5 = 0;
      if ( *(_BYTE *)(v26 + 1) == 6 )
      {
        *v25 = *(_QWORD *)(v26 + 16);
        *v27 = *(_QWORD *)(v26 + 24);
        v27[1] = *(unsigned int *)(v26 + 8);
        v30 = *(unsigned int *)(v26 + 12);
        *v28 = v30;
      }
      else
      {
        v27[1] = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v26, v27 + 2, v25, v27);
        v30 = *v28;
      }
      if ( !v30 )
        *v28 = 1LL;
      if ( *(_BYTE *)(v26 + 1) == 3 && (*(_BYTE *)(v26 + 4) & 0x10) != 0 && *v27 > 0xFFFFFF )
      {
        if ( *v25 <= 0xFFFFFF )
          *v27 = 0xFFFFFFLL;
        else
          v5 = -1073741823;
      }
    }
    else
    {
      v5 = v29(v26, v25, v27, v27 + 1, v27 + 2);
    }
    if ( v5 < 0 )
      break;
    *((_DWORD *)v27 + 7) = 0;
    v31 = 0;
    if ( *(_BYTE *)(v26 + 2) == 3 )
    {
      *((_DWORD *)v27 + 7) = 1;
      v31 = 1;
    }
    v32 = *v27;
    v33 = *v25;
    if ( *v27 - *v25 + 1 == v27[1] )
    {
      v31 |= 2u;
      *((_DWORD *)v27 + 7) = v31;
    }
    v34 = *(_BYTE *)(v26 + 1);
    if ( v34 == 3 || (v35 = v31, v34 == 7) )
    {
      v35 = v31;
      if ( (*(_WORD *)(v26 + 4) & 0x100) != 0 )
      {
        v35 = v31 | 8;
        *((_DWORD *)v27 + 7) = v31 | 8;
      }
    }
    if ( v32 < v33 )
      *((_DWORD *)v27 + 7) = v35 | 4;
    *((_DWORD *)v27 + 6) = 0;
    v25 += 8;
    v27 += 8;
    v26 += 32LL;
    if ( v26 >= (unsigned __int64)&v24[3][4 * *((unsigned int *)v24 + 4)] )
    {
      v23 = v39;
      v16 = v40;
      goto LABEL_48;
    }
  }
LABEL_56:
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v5;
}
