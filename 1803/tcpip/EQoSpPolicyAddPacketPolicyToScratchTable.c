/*
 * XREFs of EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C020C3C8
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C020E354 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0139CB8 (EQoSCompareNetPolicyPriority.c)
 *     EQoSDeleteAppName @ 0x1C013A704 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C013A7F8 (EQoSGetAppName.c)
 *     EQoSNormalizeCharacteristics @ 0x1C013AD98 (EQoSNormalizeCharacteristics.c)
 *     EQoSCreateQoSProfile @ 0x1C01416C4 (EQoSCreateQoSProfile.c)
 *     EQoSDissociateQoSProfile @ 0x1C0141774 (EQoSDissociateQoSProfile.c)
 *     McTemplateK0qz @ 0x1C0142728 (McTemplateK0qz.c)
 *     EQoSpCopyPolicyName @ 0x1C020C394 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddPacketPolicyToScratchTable(int a1, __int64 a2, _QWORD *a3)
{
  int v3; // ebx
  char v6; // r12
  void *v7; // rdi
  bool v8; // cf
  _QWORD *v9; // rbx
  __int64 v10; // r14
  void *v11; // rcx
  _QWORD *PoolWithTagPriority; // rax
  int v13; // r15d
  unsigned int v14; // r14d
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  __int64 *v17; // r14
  KIRQL v18; // dl
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  char v21; // al
  __int64 v22; // xmm1_8
  __m128i v23; // xmm0
  _QWORD *v24; // r12
  _QWORD *i; // r14
  __int64 v26; // rcx
  __int64 v27; // r8
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  void *v33; // rcx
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
  v9 = (_QWORD *)*a3;
  v10 = *(_QWORD *)((char *)&EQoSWellKnownPolicyOwners + (v8 ? 8 : 0));
  while ( v9 != a3 )
  {
    v11 = (void *)v9[2];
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
    v9 = (_QWORD *)*v9;
  }
  v9 = 0LL;
LABEL_11:
  if ( !v9 )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(PagedPool, 0x38uLL, 0x73505145u, LowPoolPriority);
    v9 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741801;
    v6 = 1;
    v38 = 1;
    memset(PoolWithTagPriority, 0, 0x38uLL);
    v9[6] = v9 + 5;
    v9[5] = v9 + 5;
    v9[3] = v10;
    v9[2] = *(_QWORD *)(a2 + 176);
    *(_QWORD *)(a2 + 176) = 0LL;
  }
  v14 = *(unsigned __int16 *)(a2 + 32) + 160;
  v15 = ExAllocatePoolWithTagPriority(PagedPool, v14, 0x73505145u, LowPoolPriority);
  v16 = v15;
  if ( !v15 )
  {
    v13 = -1073741801;
    goto LABEL_48;
  }
  memset(v15, 0, v14);
  v16[3] = (char *)v16 + v14 - *(unsigned __int16 *)(a2 + 32);
  *((_WORD *)v16 + 8) = 0;
  *((_WORD *)v16 + 9) = *(_WORD *)(a2 + 32);
  EQoSpCopyPolicyName(*(WCHAR **)(a2 + 24), *(_WORD *)(a2 + 32), (_UNICODE_STRING *)v16 + 1);
  v17 = v16 + 18;
  v13 = EQoSGetAppName((unsigned __int16 *)(a2 + 104), v18, v16 + 18);
  if ( v13 < 0 )
    goto LABEL_42;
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
  *(_QWORD *)((char *)v16 + 100) = *(_QWORD *)(a2 + 156);
  *((_DWORD *)v16 + 27) = *(_DWORD *)(a2 + 164);
  *((_OWORD *)v16 + 7) = *(_OWORD *)(a2 + 64);
  v16[16] = *(_QWORD *)(a2 + 80);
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
LABEL_42:
    v31 = *v17;
    if ( *v17 && _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 16), 0xFFFFFFFF) == 1 )
      EQoSDeleteAppName((_QWORD *)v31);
    v32 = (_QWORD *)v16[19];
    if ( v32 )
      EQoSDissociateQoSProfile(v32);
    ExFreePoolWithTag(v16, 0x73505145u);
LABEL_48:
    if ( v6 )
    {
      v33 = (void *)v9[2];
      if ( v33 )
        ExFreePoolWithTag(v33, 0x78535145u);
      ExFreePoolWithTag(v9, 0x73505145u);
    }
  }
  else
  {
    v24 = v9 + 5;
    v37 = 0;
    for ( i = (_QWORD *)v9[5]; i != v24; i = (_QWORD *)*i )
    {
      v36 = 0;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(0, (__int64)(v16 + 2), (__int64)(i + 2), &v36) )
      {
        v28 = (_QWORD *)i[1];
        if ( (_QWORD *)*v28 != i )
          __fastfail(3u);
        *v16 = i;
        v16[1] = v28;
        *v28 = v16;
        i[1] = v16;
        break;
      }
      if ( v36 )
      {
        if ( !v37 )
        {
          v37 = 1;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz(v26, (const EVENT_DESCRIPTOR *)"l", v27, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
        }
      }
    }
    if ( i == v24 )
    {
      v29 = (_QWORD *)v9[6];
      if ( (_QWORD *)*v29 != v24 )
        __fastfail(3u);
      *v16 = v24;
      v16[1] = v29;
      *v29 = v16;
      v9[6] = v16;
    }
    ++*((_DWORD *)v9 + 9);
    *((_DWORD *)v9 + 8) += *(unsigned __int16 *)(a2 + 32);
    if ( v38 )
    {
      v30 = (_QWORD *)a3[1];
      if ( (_QWORD *)*v30 != a3 )
        __fastfail(3u);
      *v9 = a3;
      v9[1] = v30;
      *v30 = v9;
      a3[1] = v9;
    }
  }
  return (unsigned int)v13;
}
