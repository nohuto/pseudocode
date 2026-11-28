/*
 * XREFs of PciFpbArbMempFixResourceRequirement @ 0x1C005B674
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C005B220 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x1C005C81C (PciFpbAlignMemoryIoResourceDescriptorByGranularity.c)
 */

_DWORD *__fastcall PciFpbArbMempFixResourceRequirement(__int64 a1, __int64 ***a2)
{
  __int64 v3; // r13
  SIZE_T v4; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // r15
  int v8; // eax
  char *v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rax
  __m128i si128; // xmm2
  __int64 *v13; // r14
  _QWORD *v14; // r9
  __m128i v15; // xmm2
  __int64 *v16; // rsi
  bool i; // zf
  int v18; // edx
  __int16 v19; // cx
  __int64 v20; // rax
  __int64 **v21; // rdi
  __int64 **v22; // rax
  __int64 *v23; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v24; // rcx
  struct _IO_RESOURCE_DESCRIPTOR *v25; // r12
  unsigned int v26; // r13d
  struct _IO_RESOURCE_DESCRIPTOR *v27; // r15
  struct _IO_RESOURCE_DESCRIPTOR *v28; // rbx
  unsigned int v29; // r13d
  __int64 v30; // rdx
  __int64 v31; // rax
  ULONGLONG v32; // rbx
  ULONGLONG v33; // rax
  ULONGLONG v34; // r9
  __int64 *j; // rbx
  int v36; // eax
  unsigned int v37; // edi
  ULONGLONG v38; // [rsp+30h] [rbp-88h] BYREF
  PIO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+38h] [rbp-80h]
  __int64 v40; // [rsp+40h] [rbp-78h]
  _DWORD *v41; // [rsp+48h] [rbp-70h]
  ULONGLONG MaximumAddress; // [rsp+50h] [rbp-68h]
  _QWORD v43[12]; // [rsp+58h] [rbp-60h]
  unsigned int v45; // [rsp+C8h] [rbp+10h]
  struct _IO_RESOURCE_DESCRIPTOR *v46; // [rsp+D0h] [rbp+18h]
  ULONGLONG Alignment; // [rsp+D8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = (unsigned int)(20 * (*((_DWORD *)a2 + 2) + 20));
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v4, 0x42696350u);
  v41 = PoolWithTag;
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v4);
    v8 = *((_DWORD *)a2 + 2);
    v6[2] = v8;
    if ( v8 )
    {
      memmove(v6 + 6, a2[2], 20LL * *((unsigned int *)a2 + 2));
      v9 = (char *)(v6 + 6);
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)v6 + 2) = v9;
    v10 = 0;
    v11 = (unsigned int)v6[2];
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v43[0] = 0LL;
    v43[1] = 0LL;
    v13 = (__int64 *)&v6[5 * v11 + 6];
    v45 = 0;
    v13[1] = (__int64)v13;
    v14 = v13 + 7;
    *v13 = (__int64)v13;
    *(_QWORD *)v6 = v13;
    v15 = _mm_add_epi64(
            _mm_slli_epi64(_mm_unpacklo_epi32(_mm_add_epi32(si128, si128), (__m128i)0LL), 5u),
            _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v13 + 31), (__m128i)(unsigned __int64)(v13 + 31)));
    v13[10] = v15.m128i_i64[0];
    v13[22] = _mm_srli_si128(v15, 8).m128i_u64[0];
    v16 = **a2;
    for ( i = *a2 == (__int64 **)v16; !i; i = *a2 == (__int64 **)v16 )
    {
      v18 = *((_DWORD *)v16 + 4);
      if ( v18 )
      {
        v19 = *(_WORD *)(v16[3] + 4) & 4;
        MaximumAddress = (-(__int64)(v19 != 0) & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
        v20 = v19 != 0 ? 8 : 0;
        v21 = *(__int64 ***)((char *)v43 + v20);
        if ( !v21 )
        {
          v21 = (__int64 **)&v14[12 * v10];
          *(_QWORD *)((char *)v43 + v20) = v21;
          v22 = (__int64 **)v13[1];
          if ( *v22 != v13 )
            __fastfail(3u);
          *v21 = v13;
          v21[1] = (__int64 *)v22;
          *v22 = (__int64 *)v21;
          v13[1] = (__int64)v21;
          v23 = *(__int64 **)(v3 + 280);
          *((_DWORD *)v21 + 11) = 0;
          v21[6] = 0LL;
          *((_DWORD *)v21 + 22) = -1;
          v21[4] = v23;
          *((_DWORD *)v21 + 10) = *((_DWORD *)v16 + 10);
          *((_DWORD *)v21 + 14) = *((_DWORD *)v16 + 14);
          v45 = v10 + 1;
          *((_DWORD *)v21 + 15) = *(_DWORD *)(*(_QWORD *)(v3 + 144) + 8LL);
          *((_DWORD *)v21 + 16) = *(_DWORD *)(*(_QWORD *)(v3 + 104) + 292LL);
          v21[9] = (__int64 *)((char *)&v13[2 * v10 + 2] + 4 * v10);
          v18 = *((_DWORD *)v16 + 4);
        }
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0;
        v46 = 0LL;
        if ( v18 )
        {
          v27 = 0LL;
          do
          {
            v28 = (struct _IO_RESOURCE_DESCRIPTOR *)(v16[3] + 32LL * v26);
            RtlIoDecodeMemIoResource(v28, &Alignment, 0LL, 0LL);
            if ( (v28->Option & 1) == 0 )
            {
              v25 = v28;
              v28 = v27;
            }
            ++v26;
            v27 = v28;
          }
          while ( v26 < *((_DWORD *)v16 + 4) );
          v6 = v41;
          v24 = v28;
          v46 = v28;
        }
        v29 = 0;
        v30 = 0LL;
        v40 = 0LL;
        do
        {
          v31 = (__int64)v21[3] + v30;
          Descriptor = (PIO_RESOURCE_DESCRIPTOR)v31;
          if ( v29 )
            v24 = v25;
          if ( v24 )
          {
            if ( *(_BYTE *)(v31 + 1) )
            {
              v32 = RtlIoDecodeMemIoResource(v24, &Alignment, 0LL, 0LL);
              v33 = RtlIoDecodeMemIoResource(Descriptor, &v38, 0LL, 0LL);
              v34 = v38;
              if ( Alignment > v38 )
                v34 = Alignment;
              v38 = v34;
              if ( RtlIoEncodeMemIoResource(Descriptor, Descriptor->Type, v33 + v32, v34, 0LL, MaximumAddress) < 0 )
                goto LABEL_41;
              v30 = v40;
            }
            else
            {
              *(_OWORD *)v31 = *(_OWORD *)&v24->Option;
              *(_OWORD *)(v31 + 16) = *(_OWORD *)&v24->u.BusNumber.MaxBusNumber;
              ++*((_DWORD *)v21 + 4);
            }
          }
          v24 = v46;
          v30 += 32LL;
          ++v29;
          v40 = v30;
        }
        while ( v29 < 2 );
        v3 = a1;
        v14 = v13 + 7;
        v10 = v45;
      }
      v16 = (__int64 *)*v16;
    }
    for ( j = (__int64 *)*v13; ; j = (__int64 *)*j )
    {
      if ( v13 == j )
        return v6;
      v36 = *(_DWORD *)(v3 + 1184);
      if ( (v36 & 1) != 0 && (v36 & 2) == 0 )
      {
        v37 = 0;
        if ( *((_DWORD *)j + 4) )
          break;
      }
LABEL_40:
      ;
    }
    while ( !*(_BYTE *)(j[3] + 32LL * v37 + 1) || (int)PciFpbAlignMemoryIoResourceDescriptorByGranularity(v3 + 992) >= 0 )
    {
      if ( ++v37 >= *((_DWORD *)j + 4) )
        goto LABEL_40;
    }
LABEL_41:
    ExFreePoolWithTag(v6, 0x42696350u);
  }
  return 0LL;
}
