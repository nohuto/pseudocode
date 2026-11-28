/*
 * XREFs of EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C0232288
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C02342DC (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C016DA04 (EQoSCompareNetPolicyPriority.c)
 *     EQoSDeleteAppName @ 0x1C016E394 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C016E4C8 (EQoSGetAppName.c)
 *     EQoSNormalizeCharacteristics @ 0x1C016E6E0 (EQoSNormalizeCharacteristics.c)
 *     EQoSCreateQoSProfile @ 0x1C0174DAC (EQoSCreateQoSProfile.c)
 *     EQoSDissociateQoSProfile @ 0x1C0174E68 (EQoSDissociateQoSProfile.c)
 *     McTemplateK0qz @ 0x1C0175738 (McTemplateK0qz.c)
 *     EQoSpCopyPolicyName @ 0x1C0232248 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddPacketPolicyToScratchTable(int a1, __int64 a2, void **a3)
{
  int v3; // ebx
  char v6; // r12
  void *v7; // rdi
  bool v8; // cf
  void ***v9; // rbx
  void **v10; // r14
  void **v11; // rcx
  void ***PoolWithTagPriority; // rax
  int v13; // r15d
  unsigned int v14; // r14d
  void ***v15; // rax
  void ***v16; // rdi
  __int64 *v17; // r14
  KIRQL v18; // dl
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  char v21; // al
  __int64 v22; // xmm1_8
  __m128i v23; // xmm0
  void **v24; // r12
  void **i; // r14
  __int64 v26; // rcx
  __int64 v27; // r8
  void ***v28; // rax
  void **v29; // rax
  void ***v30; // rax
  __int64 v31; // rcx
  void **v32; // rcx
  void **v33; // rcx
  __int128 v35[3]; // [rsp+30h] [rbp-30h] BYREF
  char v36; // [rsp+A0h] [rbp+40h] BYREF
  char v37; // [rsp+A8h] [rbp+48h]
  char v38; // [rsp+B0h] [rbp+50h]

  v3 = a1 - 1;
  v38 = 0;
  v6 = 0;
  memset(v35, 0, sizeof(v35));
  v7 = *(void **)(a2 + 176);
  v8 = v3 != 0;
  v9 = (void ***)*a3;
  v10 = *(void ***)((char *)&EQoSWellKnownPolicyOwners + (v8 ? 8 : 0));
  while ( v9 != (void ***)a3 )
  {
    v11 = v9[2];
    if ( v11 )
    {
      if ( !v7 || !RtlEqualSid(v11, v7) )
        goto LABEL_8;
    }
    else if ( v7 )
    {
      goto LABEL_8;
    }
    if ( v9[3] == v10 )
      goto LABEL_11;
LABEL_8:
    v9 = (void ***)*v9;
  }
  v9 = 0LL;
LABEL_11:
  if ( !v9 )
  {
    PoolWithTagPriority = (void ***)ExAllocatePoolWithTagPriority(PagedPool, 0x38uLL, 0x73505145u, LowPoolPriority);
    v9 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741801;
    v6 = 1;
    v38 = 1;
    memset(PoolWithTagPriority, 0, 0x38uLL);
    v9[6] = (void **)(v9 + 5);
    v9[5] = (void **)(v9 + 5);
    v9[3] = v10;
    v9[2] = *(void ***)(a2 + 176);
    *(_QWORD *)(a2 + 176) = 0LL;
  }
  v14 = *(unsigned __int16 *)(a2 + 32) + 160;
  v15 = (void ***)ExAllocatePoolWithTagPriority(PagedPool, v14, 0x73505145u, LowPoolPriority);
  v16 = v15;
  if ( v15 )
  {
    memset(v15, 0, v14);
    v16[3] = (void **)((char *)v16 + v14 - *(unsigned __int16 *)(a2 + 32));
    *((_WORD *)v16 + 8) = 0;
    *((_WORD *)v16 + 9) = *(_WORD *)(a2 + 32);
    EQoSpCopyPolicyName(*(WCHAR **)(a2 + 24), *(_WORD *)(a2 + 32), (_UNICODE_STRING *)v16 + 1);
    v17 = (__int64 *)(v16 + 18);
    v13 = EQoSGetAppName((unsigned __int16 *)(a2 + 104), v18, (__int64 *)v16 + 18);
    if ( v13 < 0 )
      goto LABEL_40;
    *((_DWORD *)v16 + 9) = *(_DWORD *)(a2 + 188);
    *((_DWORD *)v16 + 10) = *(_DWORD *)(a2 + 184);
    *((_DWORD *)v16 + 11) = *(_DWORD *)(a2 + 192);
    *((_WORD *)v16 + 24) = __ROR2__(*(_WORD *)(a2 + 170), 8);
    *((_DWORD *)v16 + 17) = *(_DWORD *)(a2 + 128);
    *((_WORD *)v16 + 36) = __ROR2__(*(_WORD *)(a2 + 168), 8);
    *((_WORD *)v16 + 37) = __ROR2__(*(_WORD *)(a2 + 132), 8);
    *((_WORD *)v16 + 38) = __ROR2__(*(_WORD *)(a2 + 134), 8);
    *((_WORD *)v16 + 39) = __ROR2__(*(_WORD *)(a2 + 136), 8);
    *((_WORD *)v16 + 40) = __ROR2__(*(_WORD *)(a2 + 138), 8);
    v19 = *(_OWORD *)(a2 + 140);
    LOBYTE(v35[0]) = 0;
    *(_OWORD *)((char *)v16 + 84) = v19;
    *(void ***)((char *)v16 + 100) = *(void ***)(a2 + 156);
    *((_DWORD *)v16 + 27) = *(_DWORD *)(a2 + 164);
    *((_OWORD *)v16 + 7) = *(_OWORD *)(a2 + 64);
    v16[16] = *(void ***)(a2 + 80);
    *((_DWORD *)v16 + 34) = *(_DWORD *)(a2 + 88);
    v20 = *(_OWORD *)(a2 + 40);
    BYTE2(v35[0]) = *(_BYTE *)(a2 + 196);
    v21 = *(_BYTE *)(a2 + 36);
    v22 = *(_QWORD *)(a2 + 56);
    *(__int128 *)((char *)&v35[1] + 8) = v20;
    BYTE1(v35[0]) = v21;
    v23 = *(__m128i *)(a2 + 200);
    *((_QWORD *)&v35[2] + 1) = v22;
    *(__m128i *)((char *)v35 + 8) = v23;
    if ( _mm_cvtsi128_si32(v23) != -1 || *(_QWORD *)&v35[1] != -1LL )
      LOBYTE(v35[0]) = 1;
    EQoSNormalizeCharacteristics((__int64)(v16 + 4), (__int64)v35);
    v13 = EQoSCreateQoSProfile(v35, v16 + 19);
    if ( v13 < 0 )
    {
LABEL_40:
      v31 = *v17;
      if ( *v17 && _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName((_QWORD *)v31);
      v32 = v16[19];
      if ( v32 )
        EQoSDissociateQoSProfile(v32);
      ExFreePoolWithTag(v16, 0x73505145u);
      goto LABEL_46;
    }
    v24 = (void **)(v9 + 5);
    v37 = 0;
    for ( i = v9[5]; ; i = (void **)*i )
    {
      if ( i == v24 )
        goto LABEL_33;
      v36 = 0;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(0, (__int64)(v16 + 2), (__int64)(i + 2), &v36) )
        break;
      if ( v36 )
      {
        if ( !v37 )
        {
          v37 = 1;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz(v26, &PolicyConflictWarning, v27, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
        }
      }
    }
    v28 = (void ***)i[1];
    if ( *v28 == i )
    {
      *v16 = i;
      v16[1] = (void **)v28;
      *v28 = (void **)v16;
      i[1] = v16;
LABEL_33:
      if ( i == v24 )
      {
        v29 = v9[6];
        if ( *v29 != v24 )
          goto LABEL_38;
        *v16 = v24;
        v16[1] = v29;
        *v29 = v16;
        v9[6] = (void **)v16;
      }
      ++*((_DWORD *)v9 + 9);
      *((_DWORD *)v9 + 8) += *(unsigned __int16 *)(a2 + 32);
      if ( !v38 )
        return (unsigned int)v13;
      v30 = (void ***)a3[1];
      if ( *v30 == a3 )
      {
        *v9 = a3;
        v9[1] = (void **)v30;
        *v30 = (void **)v9;
        a3[1] = v9;
        return (unsigned int)v13;
      }
    }
LABEL_38:
    __fastfail(3u);
  }
  v13 = -1073741801;
LABEL_46:
  if ( v6 )
  {
    v33 = v9[2];
    if ( v33 )
      ExFreePoolWithTag(v33, 0x78535145u);
    ExFreePoolWithTag(v9, 0x73505145u);
  }
  return (unsigned int)v13;
}
