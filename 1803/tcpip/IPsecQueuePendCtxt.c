/*
 * XREFs of IPsecQueuePendCtxt @ 0x1C02188C0
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C0216E34 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C0170D64 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IPSecUnPendPacket @ 0x1C0217B30 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecQueuePendCtxt(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  int v6; // eax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  __int64 *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
  v4 = a2 + 480;
  v5 = *(_QWORD **)(a2 + 480);
  if ( v5 == (_QWORD *)(a2 + 480) )
  {
LABEL_4:
    if ( *(_DWORD *)(a2 + 472) != 30 )
      goto LABEL_12;
    v8 = *(_QWORD **)(a2 + 488);
    if ( *v8 != v4 || (v9 = (__int64 *)v8[1], (_QWORD *)*v9 != v8) )
      __fastfail(3u);
    *(_QWORD *)(a2 + 488) = v9;
    *v9 = v4;
  }
  else
  {
    while ( 1 )
    {
      v6 = IPsecDoPendCtxt5TuplesMatch((__int64)a1, (__int64)v5);
      v7 = (_QWORD *)*v5;
      if ( v6 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v7 == (_QWORD *)v4 )
        goto LABEL_4;
    }
    if ( (_QWORD *)v7[1] != v5 || (v10 = (_QWORD *)v5[1], (_QWORD *)*v10 != v5) )
      __fastfail(3u);
    *v10 = v7;
    v8 = v5;
    v7[1] = v10;
  }
  --*(_DWORD *)(a2 + 472);
  IPSecUnPendPacket(0xC000A010, (__int64)v8, a2);
LABEL_12:
  v11 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    __fastfail(3u);
  *a1 = v11;
  a1[1] = v4;
  *(_QWORD *)(v11 + 8) = a1;
  *(_QWORD *)v4 = a1;
  ++*(_DWORD *)(a2 + 472);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
