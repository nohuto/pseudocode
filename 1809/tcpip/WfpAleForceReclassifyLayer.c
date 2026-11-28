/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x1C00A8020
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C004EAA0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  char *v2; // rcx
  int v3; // r12d
  char v4; // r15
  _QWORD *v5; // rax
  __int64 v6; // r14
  char *v7; // rbx
  int v8; // edx
  _DWORD *v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  char v12; // r10
  unsigned __int32 v13; // edx
  _LIST_ENTRY *v14; // rax
  _LIST_ENTRY **p_Blink; // r8
  char v16; // r10
  unsigned __int32 v17; // edx
  _QWORD *v18; // rcx
  _QWORD *v19; // rbx
  KSPIN_LOCK v20; // rsi
  bool v21; // zf
  unsigned __int16 *v22; // r14
  int v23; // eax
  int v24; // r13d
  __int64 v25; // r12
  char v26; // r15
  bool v27; // sf
  char v28; // r9
  signed __int32 v29; // edx
  unsigned __int32 v30; // ecx
  __int64 v31; // rsi
  unsigned __int16 v32; // r12
  __int64 v33; // r15
  unsigned __int16 v34; // r14
  char v35; // r13
  int v36; // eax
  unsigned int **v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  _QWORD *v41; // rax
  unsigned int **v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  char v45; // [rsp+A0h] [rbp-80h] BYREF
  char v46; // [rsp+A1h] [rbp-7Fh] BYREF
  volatile signed __int32 *v47; // [rsp+A8h] [rbp-78h]
  int v48; // [rsp+B0h] [rbp-70h]
  unsigned __int32 *v49; // [rsp+B8h] [rbp-68h]
  _QWORD *v50; // [rsp+C0h] [rbp-60h] BYREF
  _LIST_ENTRY **v51; // [rsp+C8h] [rbp-58h]
  KSPIN_LOCK *p_Signature; // [rsp+D0h] [rbp-50h]
  int v53; // [rsp+D8h] [rbp-48h]
  __int128 v54; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v56; // [rsp+F8h] [rbp-28h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+100h] [rbp-20h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+108h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+10h] BYREF
  _DWORD v60[10]; // [rsp+148h] [rbp+28h] BYREF
  __int64 v61[5]; // [rsp+170h] [rbp+50h] BYREF

  v2 = (char *)endpointHandleTable;
  v3 = 0;
  v51 = (_LIST_ENTRY **)&v50;
  v4 = 0;
  v5 = &v50;
  v6 = 0LL;
  v50 = &v50;
  if ( !*(_DWORD *)endpointHandleTable )
  {
    while ( 1 )
    {
LABEL_29:
      if ( v5 == &v50 )
        return (unsigned int)v3;
      v18 = (_QWORD *)*v5;
      if ( (_QWORD **)v5[1] != &v50 || (_QWORD *)v18[1] != v5 )
LABEL_95:
        __fastfail(3u);
      v19 = v5 - 72;
      v50 = (_QWORD *)*v5;
      v18[1] = &v50;
      if ( ((a1 - 40) & 0xFFFD) == 0 )
      {
        if ( (*((_DWORD *)v19 + 9) & 0x10) != 0 )
          v31 = v19[60];
        else
          v31 = 0LL;
        v32 = *((_WORD *)v19 + 21);
        LOBYTE(v33) = 0;
        v21 = *((_WORD *)v19 + 20) == 2;
        v46 = 0;
        if ( v21 )
        {
          LOWORD(v49) = 36;
          v34 = 40;
          p_Signature = (KSPIN_LOCK *)&unk_1C01C9A10;
          if ( v31 )
          {
            v42 = *(unsigned int ***)(v31 + 16);
            LODWORD(v55) = 3;
            LODWORD(v56) = _byteswap_ulong(**v42);
            goto LABEL_72;
          }
          LODWORD(v56) = 0;
LABEL_58:
          LODWORD(v47) = 0;
          v35 = 0;
          v48 = 0;
          LODWORD(v55) = 0;
        }
        else
        {
          LODWORD(v49) = 38;
          v34 = 42;
          p_Signature = (KSPIN_LOCK *)&unk_1C01C9A2E;
          LODWORD(v55) = 11;
          if ( !v31 )
          {
            v56 = 0LL;
            goto LABEL_58;
          }
          v56 = **(_QWORD **)(v31 + 16);
LABEL_72:
          v43 = *(_QWORD *)(v31 + 8);
          v35 = *(_BYTE *)(v31 + 24);
          v44 = *(_QWORD *)(v43 + 40);
          v33 = *(_QWORD *)(v43 + 16);
          v48 = *(_DWORD *)(v44 + 20);
          LODWORD(v47) = *(_DWORD *)(v44 + 24);
        }
        if ( (unsigned int)KfdIsLayerEmpty(v34)
          && (*((_WORD *)v19 + 21) || (unsigned int)KfdIsLayerEmpty((unsigned __int16)v49))
          && (v19[4] & 0x4000) == 0 )
        {
          v3 = 0;
          goto LABEL_45;
        }
        v36 = WfpAlepAuthorizeOrClassifyListen(
                (unsigned __int16 *)v19,
                v34,
                p_Signature,
                v31,
                &v55,
                v32,
                v35,
                v33,
                v48,
                (int)v47,
                0LL,
                0,
                1,
                &v46,
                v61);
        if ( v46 )
          v36 = 259;
        v3 = v36;
        v27 = v36 < 0;
        goto LABEL_44;
      }
      if ( ((a1 - 36) & 0xFFFD) != 0 )
        goto LABEL_45;
      if ( (*((_DWORD *)v19 + 9) & 0x10) != 0 )
        v20 = v19[60];
      else
        v20 = 0LL;
      v21 = *((_WORD *)v19 + 20) == 2;
      LOWORD(v48) = *((_WORD *)v19 + 21);
      v45 = 0;
      if ( v21 )
      {
        LOWORD(v53) = 36;
        if ( (unsigned int)KfdIsLayerEmpty(36LL) )
        {
          v3 = 0;
          goto LABEL_45;
        }
        v22 = (unsigned __int16 *)&unk_1C01C99C0;
        if ( v20 )
        {
          v37 = *(unsigned int ***)(v20 + 16);
          LODWORD(v54) = 3;
          DWORD2(v54) = _byteswap_ulong(**v37);
LABEL_67:
          v38 = *(_QWORD *)(v20 + 8);
          v26 = *(_BYTE *)(v20 + 24);
          v39 = *(_QWORD *)(v38 + 40);
          v25 = *(_QWORD *)(v38 + 16);
          v24 = *(_DWORD *)(v39 + 20);
          v23 = *(_DWORD *)(v39 + 24);
          goto LABEL_41;
        }
        v23 = 0;
        DWORD2(v54) = 0;
      }
      else
      {
        v53 = 38;
        if ( (unsigned int)KfdIsLayerEmpty(38LL) )
        {
          v3 = 0;
          goto LABEL_45;
        }
        v22 = (unsigned __int16 *)&unk_1C01C99E6;
        if ( v20 )
        {
          v41 = *(_QWORD **)(v20 + 16);
          LODWORD(v54) = 11;
          *((_QWORD *)&v54 + 1) = *v41;
          goto LABEL_67;
        }
        v23 = 0;
        *((_QWORD *)&v54 + 1) = 0LL;
      }
      v24 = 0;
      LODWORD(v54) = 0;
      LOBYTE(v25) = 0;
      v26 = 0;
LABEL_41:
      LODWORD(v47) = v23;
      memset(v60, 0, sizeof(v60));
      v60[0] = 4097;
      v3 = WfpAlepAuthorizeOrClassifyPort(
             v19,
             v53,
             *((_WORD *)v19 + 20),
             v22,
             v20,
             &v54,
             v48,
             v26,
             v25,
             v24,
             (int)v47,
             0LL,
             0,
             1,
             0,
             0,
             0LL,
             &v45,
             (__int64)v60);
      if ( v45 )
        v3 = 259;
      v27 = v3 < 0;
LABEL_44:
      if ( v27 )
        return (unsigned int)v3;
LABEL_45:
      v47 = (volatile signed __int32 *)(v19 + 13);
      v28 = *((_BYTE *)v19 + 108);
      do
      {
        v30 = *v47 & 3 | (4 * ((unsigned __int32)*v47 >> 2) - 4);
        if ( v28 && v30 < 4 )
          v30 |= 2u;
        v29 = *v47;
      }
      while ( v29 != _InterlockedCompareExchange(v47, v30, v29) );
      if ( v30 < 4 && ((v30 & 1) == 0 || (v30 & 2) != 0) )
      {
        (*((void (__fastcall **)(_QWORD))v47 + 2))(*((_QWORD *)v47 + 1));
        goto LABEL_28;
      }
      v5 = v50;
    }
  }
  do
  {
    v7 = &v2[384 * v6];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 8, &LockHandle);
    v8 = 0;
    if ( *((int *)v7 + 18) >= 0 )
    {
      v9 = v7 + 128;
      do
      {
        while ( *v9 )
          ;
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *((_DWORD *)v7 + 18) );
    }
    v10 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v6 + 384);
    RtlInitEnumerationHashTable(v10, &Enumerator);
    HashTable = v10;
LABEL_7:
    while ( 1 )
    {
      v11 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
      if ( !v11 )
        break;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( (a1 == 38 || a1 == 36) && LODWORD(v11[-21].Linkage.Blink) == 17 )
        {
          if ( (v11[-21].Signature & 0x4000000000LL) == 0 )
            goto LABEL_10;
          p_Signature = &v11[-18].Signature;
          v49 = (unsigned __int32 *)&v11[-18].Signature;
          v12 = BYTE5(v11[-18].Signature);
          do
          {
            v13 = *v49;
            if ( (*v49 & 2) != 0 || (v13 & 1) == 0 && (v12 || v13 < 4) )
              goto LABEL_7;
          }
          while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)v49, v13 + 4, v13) );
LABEL_19:
          v14 = (_LIST_ENTRY *)v51;
          p_Blink = &v11[2].Linkage.Blink;
          if ( *v51 != (_LIST_ENTRY *)&v50 )
            goto LABEL_95;
          *p_Blink = (_LIST_ENTRY *)&v50;
          p_Blink[1] = v14;
          v14->Flink = (_LIST_ENTRY *)p_Blink;
          v51 = p_Blink;
        }
      }
      else if ( (v11[-21].Signature & 0x2000000000LL) != 0 )
      {
        p_Signature = &v11[-18].Signature;
        v49 = (unsigned __int32 *)&v11[-18].Signature;
        v16 = BYTE5(v11[-18].Signature);
        while ( 1 )
        {
          v17 = *v49;
          if ( (*v49 & 2) != 0 || (v17 & 1) == 0 && (v16 || v17 < 4) )
            break;
          if ( v17 == _InterlockedCompareExchange((volatile signed __int32 *)v49, v17 + 4, v17) )
            goto LABEL_19;
        }
      }
      else
      {
LABEL_10:
        if ( (v11[-21].Signature & 0x8000) != 0 )
          v4 = 1;
      }
    }
    RtlEndEnumerationHashTable(HashTable, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = (char *)endpointHandleTable;
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable );
  if ( !v4 )
  {
LABEL_28:
    v5 = v50;
    goto LABEL_29;
  }
  return (unsigned int)-1073741267;
}
