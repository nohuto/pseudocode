/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x1C007C590
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0049408 (WfpAlepAuthorizeOrClassifyPort.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  __int16 v1; // r12
  char *v2; // rcx
  _QWORD *v3; // rbx
  int v4; // esi
  char v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // rdi
  char *v8; // rbx
  int v9; // edx
  _DWORD *v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v11; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // r9
  char v14; // r10
  unsigned __int32 v15; // edx
  _LIST_ENTRY *v16; // rax
  _LIST_ENTRY **p_Blink; // r9
  char v18; // r10
  unsigned __int32 v19; // edx
  _QWORD *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // r13
  unsigned __int16 v24; // r12
  int v25; // r15d
  int v26; // r14d
  char v27; // si
  int v28; // eax
  bool v29; // sf
  char v30; // r9
  signed __int32 v31; // edx
  unsigned __int32 v32; // ecx
  __int64 v33; // rdi
  unsigned __int16 *v34; // r13
  int v35; // r12d
  int v36; // r15d
  __int64 v37; // r14
  char v38; // si
  unsigned int **v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  _QWORD *v43; // rax
  unsigned int **v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // [rsp+A0h] [rbp-80h] BYREF
  _BYTE v48[15]; // [rsp+A1h] [rbp-7Fh] BYREF
  __int16 v49; // [rsp+B0h] [rbp-70h]
  __int16 v50; // [rsp+B2h] [rbp-6Eh]
  _QWORD *v51; // [rsp+B8h] [rbp-68h] BYREF
  _LIST_ENTRY **v52; // [rsp+C0h] [rbp-60h]
  int v53; // [rsp+C8h] [rbp-58h]
  int v54; // [rsp+CCh] [rbp-54h]
  __int128 v55; // [rsp+D0h] [rbp-50h] BYREF
  __int128 v56; // [rsp+E0h] [rbp-40h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-30h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+F8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+0h] BYREF
  _DWORD v60[10]; // [rsp+138h] [rbp+18h] BYREF
  __int64 v61[5]; // [rsp+160h] [rbp+40h] BYREF

  v49 = a1;
  v1 = a1;
  v2 = (char *)endpointHandleTable;
  v3 = &v51;
  v52 = (_LIST_ENTRY **)&v51;
  v4 = 0;
  v51 = &v51;
  v5 = 0;
  v6 = 0;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_30;
  do
  {
    v7 = 384LL * v6;
    v8 = &v2[v7];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v2[v7 + 64], &LockHandle);
    v9 = 0;
    if ( *((int *)v8 + 18) >= 0 )
    {
      v10 = v8 + 128;
      do
      {
        while ( *v10 )
          ;
        ++v9;
        v10 += 16;
      }
      while ( v9 <= *((_DWORD *)v8 + 18) );
    }
    v11 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v7 + 384);
    RtlInitEnumerationHashTable(v11, &Enumerator);
    HashTable = v11;
LABEL_7:
    while ( 1 )
    {
      v12 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
      v13 = v12;
      if ( !v12 )
        break;
      if ( ((v1 - 40) & 0xFFFD) != 0 )
      {
        if ( (v1 == 38 || v1 == 36) && LODWORD(v12[-21].Linkage.Blink) == 17 )
        {
          if ( (v12[-21].Signature & 0x4000000000LL) == 0 )
            goto LABEL_25;
          *(_QWORD *)&v48[7] = (char *)v12 - 416;
          v18 = BYTE5(v12[-18].Signature);
          while ( 1 )
          {
            v19 = **(_DWORD **)&v48[7];
            if ( (**(_DWORD **)&v48[7] & 2) != 0 || (v19 & 1) == 0 && (v18 || v19 < 4) )
              break;
            if ( v19 == _InterlockedCompareExchange(*(volatile signed __int32 **)&v48[7], v19 + 4, v19) )
            {
              v16 = (_LIST_ENTRY *)v52;
              p_Blink = &v13[2].Linkage.Blink;
              if ( *v52 != (_LIST_ENTRY *)&v51 )
                __fastfail(3u);
LABEL_15:
              *p_Blink = (_LIST_ENTRY *)&v51;
              p_Blink[1] = v16;
              v16->Flink = (_LIST_ENTRY *)p_Blink;
              v52 = p_Blink;
              goto LABEL_7;
            }
          }
        }
      }
      else if ( (v12[-21].Signature & 0x2000000000LL) != 0 )
      {
        *(_QWORD *)&v48[7] = (char *)v12 - 416;
        v14 = BYTE5(v12[-18].Signature);
        while ( 1 )
        {
          v15 = **(_DWORD **)&v48[7];
          if ( (**(_DWORD **)&v48[7] & 2) != 0 || (v15 & 1) == 0 && (v14 || v15 < 4) )
            break;
          if ( v15 == _InterlockedCompareExchange(*(volatile signed __int32 **)&v48[7], v15 + 4, v15) )
          {
            v16 = (_LIST_ENTRY *)v52;
            p_Blink = &v13[2].Linkage.Blink;
            if ( *v52 != (_LIST_ENTRY *)&v51 )
              __fastfail(3u);
            goto LABEL_15;
          }
        }
      }
      else
      {
LABEL_25:
        if ( (v12[-21].Signature & 0x8000) != 0 )
          v5 = 1;
      }
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = (char *)endpointHandleTable;
    ++v6;
  }
  while ( v6 < *(_DWORD *)endpointHandleTable );
  if ( !v5 )
  {
    while ( 2 )
    {
      v3 = v51;
LABEL_30:
      if ( v3 == &v51 )
        return (unsigned int)v4;
      v20 = (_QWORD *)*v3;
      if ( (_QWORD **)v3[1] != &v51 || (_QWORD *)v20[1] != v3 )
        __fastfail(3u);
      v51 = (_QWORD *)*v3;
      v20[1] = &v51;
      v21 = (__int64)(v3 - 72);
      if ( ((v1 - 40) & 0xFFFD) == 0 )
      {
        if ( (*(_DWORD *)(v21 + 36) & 0x10) != 0 )
          v22 = *(_QWORD *)(v21 + 480);
        else
          v22 = 0LL;
        LOBYTE(v23) = 0;
        v50 = *(_WORD *)(v21 + 42);
        v48[0] = 0;
        if ( *(_WORD *)(v21 + 40) == 2 )
        {
          LOWORD(v54) = 36;
          *(_QWORD *)&v48[7] = &unk_1C01B1D58;
          v24 = 40;
          if ( v22 )
          {
            v44 = *(unsigned int ***)(v22 + 16);
            LODWORD(v56) = 3;
            DWORD2(v56) = _byteswap_ulong(**v44);
            goto LABEL_86;
          }
          DWORD2(v56) = 0;
LABEL_39:
          v25 = 0;
          LODWORD(v56) = 0;
          v26 = 0;
          v27 = 0;
        }
        else
        {
          v54 = 38;
          *(_QWORD *)&v48[7] = &unk_1C01B1D76;
          v24 = 42;
          LODWORD(v56) = 11;
          if ( !v22 )
          {
            *((_QWORD *)&v56 + 1) = 0LL;
            goto LABEL_39;
          }
          *((_QWORD *)&v56 + 1) = **(_QWORD **)(v22 + 16);
LABEL_86:
          v45 = *(_QWORD *)(v22 + 8);
          v27 = *(_BYTE *)(v22 + 24);
          v46 = *(_QWORD *)(v45 + 40);
          v23 = *(_QWORD *)(v45 + 16);
          v26 = *(_DWORD *)(v46 + 20);
          v25 = *(_DWORD *)(v46 + 24);
        }
        if ( (unsigned int)KfdIsLayerEmpty(v24)
          && (*(_WORD *)(v21 + 42) || (unsigned int)KfdIsLayerEmpty((unsigned __int16)v54))
          && (*(_DWORD *)(v21 + 32) & 0x4000) == 0 )
        {
          v4 = 0;
          goto LABEL_45;
        }
        v28 = WfpAlepAuthorizeOrClassifyListen(
                v21,
                v24,
                *(unsigned __int16 **)&v48[7],
                v22,
                &v56,
                v50,
                v27,
                v23,
                v26,
                v25,
                0LL,
                0,
                1,
                v48,
                v61);
        if ( v48[0] )
          v28 = 259;
        v4 = v28;
        v29 = v28 < 0;
LABEL_44:
        if ( v29 )
          return (unsigned int)v4;
LABEL_45:
        v1 = v49;
LABEL_46:
        *(_QWORD *)&v48[7] = v21 + 104;
        v30 = *(_BYTE *)(v21 + 108);
        do
        {
          v32 = **(_DWORD **)&v48[7] & 3 | (4 * (**(_DWORD **)&v48[7] >> 2) - 4);
          if ( v30 && v32 < 4 )
            v32 |= 2u;
          v31 = **(_DWORD **)&v48[7];
        }
        while ( v31 != _InterlockedCompareExchange(*(volatile signed __int32 **)&v48[7], v32, v31) );
        if ( v32 < 4 && (v32 & 3) != 1 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)&v48[7] + 16LL))(*(_QWORD *)(*(_QWORD *)&v48[7] + 8LL));
        continue;
      }
      break;
    }
    if ( ((v1 - 36) & 0xFFFD) != 0 )
      goto LABEL_46;
    if ( (*(_DWORD *)(v21 + 36) & 0x10) != 0 )
      v33 = *(_QWORD *)(v21 + 480);
    else
      v33 = 0LL;
    v50 = *(_WORD *)(v21 + 42);
    v47 = 0;
    if ( *(_WORD *)(v21 + 40) == 2 )
    {
      LOWORD(v53) = 36;
      if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
      {
        v34 = (unsigned __int16 *)&unk_1C01B1DA0;
        if ( !v33 )
        {
          DWORD2(v55) = 0;
          goto LABEL_63;
        }
        v39 = *(unsigned int ***)(v33 + 16);
        LODWORD(v55) = 3;
        DWORD2(v55) = _byteswap_ulong(**v39);
LABEL_69:
        v40 = *(_QWORD *)(v33 + 8);
        v38 = *(_BYTE *)(v33 + 24);
        v41 = *(_QWORD *)(v40 + 40);
        v37 = *(_QWORD *)(v40 + 16);
        v36 = *(_DWORD *)(v41 + 20);
        v35 = *(_DWORD *)(v41 + 24);
        goto LABEL_64;
      }
    }
    else
    {
      v53 = 38;
      if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
      {
        v34 = (unsigned __int16 *)&unk_1C01B1DC6;
        if ( v33 )
        {
          v43 = *(_QWORD **)(v33 + 16);
          LODWORD(v55) = 11;
          *((_QWORD *)&v55 + 1) = *v43;
          goto LABEL_69;
        }
        *((_QWORD *)&v55 + 1) = 0LL;
LABEL_63:
        v35 = 0;
        LODWORD(v55) = 0;
        v36 = 0;
        LOBYTE(v37) = 0;
        v38 = 0;
LABEL_64:
        memset(v60, 0, sizeof(v60));
        v60[0] = 4097;
        v4 = WfpAlepAuthorizeOrClassifyPort(
               v21,
               v53,
               *(_WORD *)(v21 + 40),
               v34,
               v33,
               &v55,
               v50,
               v38,
               v37,
               v36,
               v35,
               0LL,
               0,
               1,
               0,
               0,
               0LL,
               &v47,
               (__int64)v60);
        if ( v47 )
          v4 = 259;
        v29 = v4 < 0;
        goto LABEL_44;
      }
    }
    v4 = 0;
    goto LABEL_46;
  }
  return (unsigned int)-1073741267;
}
