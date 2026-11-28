/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1C005C4F0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6AddressScope @ 0x1C005C410 (Ipv6AddressScope.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     Ipv6SitePrefixMatch @ 0x1C019518C (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  __int64 v3; // rbp
  int v4; // eax
  bool v5; // zf
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  const void *v9; // r13
  unsigned __int16 v10; // r12
  _QWORD *i; // rsi
  _QWORD *v12; // rdi
  char v13; // cl
  __int64 v14; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1[1];
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *(_DWORD *)(v3 + 24);
  if ( !*a1 )
  {
    v5 = v4 == 3;
    goto LABEL_3;
  }
  v7 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)(v2 + 24) != v7 )
  {
    if ( v4 != 3 )
    {
      if ( v4 != 4 || *(char *)(v2 + 44) < 0 )
      {
LABEL_19:
        if ( *(_BYTE *)(v2 + 48) != 30 )
          return 1LL;
        v14 = *(_QWORD *)(v1 + 24);
        if ( (int)Ipv6AddressScope(*(__int128 **)(v1 + 24)) <= 5 )
          return 1LL;
        v5 = (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v3 + 8), v14) == 0;
LABEL_3:
        if ( !v5 )
          return 1LL;
      }
      return 0LL;
    }
    if ( *(_QWORD *)(v2 + 32) != v7 )
    {
      if ( (*(_BYTE *)(v2 + 44) & 2) != 0 || (*(_BYTE *)(v1 + 16) & 1) == 0 )
      {
        v8 = (_QWORD *)(v2 + 88);
        v9 = *(const void **)(v1 + 24);
        v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 40LL) + 16LL) + 6LL);
        if ( (_QWORD *)*v8 != v8 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 112)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 112), &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
          {
            if ( i == v8 )
            {
              v13 = 0;
              goto LABEL_18;
            }
            if ( v3 == i[7] )
              break;
          }
          v12 = (_QWORD *)i[4];
          if ( v12 == i + 4 )
          {
LABEL_16:
            v12 = 0LL;
          }
          else
          {
            while ( memcmp(v12 + 2, v9, v10) )
            {
              v12 = (_QWORD *)*v12;
              if ( v12 == i + 4 )
                goto LABEL_16;
            }
          }
          v13 = (v12 != 0LL) ^ (*((_DWORD *)i + 6) == 1);
LABEL_18:
          _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
          if ( v13 )
            goto LABEL_19;
        }
      }
      return 0LL;
    }
  }
  return 2LL;
}
