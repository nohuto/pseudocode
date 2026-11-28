/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1C008D1A0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6AddressScope @ 0x1C008C660 (Ipv6AddressScope.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     Ipv6SitePrefixMatch @ 0x1C01940C4 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdi
  int v4; // eax
  __int64 v6; // rcx
  _QWORD *v7; // r15
  const void *v8; // r13
  unsigned __int16 v9; // r12
  _QWORD *v10; // r14
  _QWORD *v11; // r15
  char v12; // al
  __int64 v13; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1[1];
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 32);
  v4 = *(_DWORD *)(v3 + 24);
  if ( !*a1 )
    return v4 != 3;
  v6 = *(_QWORD *)(v3 + 8);
  if ( *(_QWORD *)(v2 + 24) != v6 )
  {
    if ( v4 != 3 )
    {
      if ( v4 != 4 || *(char *)(v2 + 44) < 0 )
        goto LABEL_18;
      return 0LL;
    }
    if ( *(_QWORD *)(v2 + 32) != v6 )
    {
      if ( (*(_BYTE *)(v2 + 44) & 2) != 0 || (*(_BYTE *)(v1 + 16) & 1) == 0 )
      {
        v7 = (_QWORD *)(v2 + 88);
        v8 = *(const void **)(v1 + 24);
        v9 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 40LL) + 16LL) + 6LL);
        if ( (_QWORD *)*v7 != v7 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 112)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 112), &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 120));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v10 = (_QWORD *)*v7;
          if ( (_QWORD *)*v7 == v7 )
          {
LABEL_21:
            v12 = 0;
          }
          else
          {
            while ( v3 != v10[7] )
            {
              v10 = (_QWORD *)*v10;
              if ( v10 == v7 )
                goto LABEL_21;
            }
            v11 = (_QWORD *)v10[4];
            if ( v11 == v10 + 4 )
            {
LABEL_15:
              v11 = 0LL;
            }
            else
            {
              while ( memcmp(v11 + 2, v8, v9) )
              {
                v11 = (_QWORD *)*v11;
                if ( v11 == v10 + 4 )
                  goto LABEL_15;
              }
            }
            v12 = (v11 != 0LL) ^ (*((_DWORD *)v10 + 6) == 1);
          }
          _InterlockedDecrement((volatile signed __int32 *)(v2 + 120));
          if ( v12 )
          {
LABEL_18:
            if ( *(_BYTE *)(v2 + 48) != 30 )
              return 1LL;
            v13 = *(_QWORD *)(v1 + 24);
            if ( (int)Ipv6AddressScope(*(__m128i **)(v1 + 24)) <= 5
              || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v3 + 8), v13) )
            {
              return 1LL;
            }
          }
        }
      }
      return 0LL;
    }
  }
  return 2LL;
}
