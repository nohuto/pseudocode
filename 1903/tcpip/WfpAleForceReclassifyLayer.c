/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x1C0085F90
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0086318 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C00864F0 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  unsigned int v2; // esi
  char v3; // r14
  char *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // r15
  char *v7; // rbx
  int v8; // edx
  _DWORD *v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r11
  char v12; // r9
  unsigned __int32 v13; // edx
  _LIST_ENTRY *v14; // rax
  _LIST_ENTRY **p_Blink; // r11
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  int v18; // eax
  char v19; // r9
  signed __int32 v20; // edx
  unsigned __int32 v21; // ecx
  _QWORD *v23; // [rsp+30h] [rbp-29h] BYREF
  _LIST_ENTRY **v24; // [rsp+38h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-19h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[7]; // [rsp+58h] [rbp-1h] BYREF
  volatile signed __int32 *p_Signature; // [rsp+C8h] [rbp+6Fh]
  volatile signed __int32 *v28; // [rsp+C8h] [rbp+6Fh]

  v2 = 0;
  v3 = 0;
  memset(HashTable, 0, 0x30uLL);
  v4 = (char *)endpointHandleTable;
  v5 = &v23;
  v23 = &v23;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0LL;
  v24 = (_LIST_ENTRY **)&v23;
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_24;
  do
  {
    v7 = &v4[384 * v6];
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
    RtlInitEnumerationHashTable(v10, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    HashTable[0] = v10;
    while ( 1 )
    {
      v11 = RtlEnumerateEntryHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
      if ( !v11 )
        break;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( (a1 == 38 || a1 == 36) && LODWORD(v11[-21].Linkage.Blink) == 17 )
        {
          if ( (v11[-21].Signature & 0x4000000000LL) != 0 )
          {
            p_Signature = (volatile signed __int32 *)&v11[-18].Signature;
            v12 = BYTE5(v11[-18].Signature);
            while ( 1 )
            {
              v13 = *p_Signature;
              if ( (*p_Signature & 2) != 0 || (v13 & 1) == 0 && (v12 || v13 < 4) )
                break;
              if ( v13 == _InterlockedCompareExchange(p_Signature, v13 + 4, v13) )
                goto LABEL_16;
            }
          }
          else
          {
LABEL_19:
            if ( (v11[-21].Signature & 0x8000) != 0 )
              v3 = 1;
          }
        }
      }
      else
      {
        if ( (v11[-21].Signature & 0x2000000000LL) == 0 )
          goto LABEL_19;
        if ( WfpAleIncrementWaitRefEx((__int64)&v11[-18].Signature, 1) )
        {
LABEL_16:
          v14 = (_LIST_ENTRY *)v24;
          p_Blink = &v11[2].Linkage.Blink;
          if ( *v24 != (_LIST_ENTRY *)&v23 )
LABEL_51:
            __fastfail(3u);
          *p_Blink = (_LIST_ENTRY *)&v23;
          p_Blink[1] = v14;
          v14->Flink = (_LIST_ENTRY *)p_Blink;
          v24 = p_Blink;
        }
      }
    }
    RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = (char *)endpointHandleTable;
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable );
  if ( !v3 )
  {
    while ( 2 )
    {
      v5 = v23;
LABEL_24:
      if ( v5 == &v23 )
        return v2;
      v16 = (_QWORD *)*v5;
      if ( (_QWORD **)v5[1] != &v23 || (_QWORD *)v16[1] != v5 )
        goto LABEL_51;
      v23 = (_QWORD *)*v5;
      v16[1] = &v23;
      v17 = v5 - 72;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) == 0 )
        {
          v18 = WfpAlepReauthorizeOrReclassifyPort(v17, 0LL, 1);
LABEL_30:
          v2 = v18;
          if ( v18 < 0 )
            return v2;
        }
        v28 = (volatile signed __int32 *)(v17 + 13);
        v19 = *((_BYTE *)v17 + 108);
        do
        {
          v21 = *v28 & 3 | (4 * ((unsigned __int32)*v28 >> 2) - 4);
          if ( v19 && v21 < 4 )
            v21 |= 2u;
          v20 = *v28;
        }
        while ( v20 != _InterlockedCompareExchange(v28, v21, v20) );
        if ( v21 < 4 && ((v21 & 1) == 0 || (v21 & 2) != 0) )
          ((void (__fastcall *)(_QWORD))v17[15])(v17[14]);
        continue;
      }
      break;
    }
    v18 = WfpAlepReauthorizeOrReclassifyListen(v17, 1);
    goto LABEL_30;
  }
  return (unsigned int)-1073741267;
}
