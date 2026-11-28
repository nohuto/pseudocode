/*
 * XREFs of TcpIoControlListener @ 0x1C00C12FC
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C00C0CE0 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C008D0A0 (InetSetSockAddr.c)
 *     TcpQuerySecurityListener @ 0x1C0142AD4 (TcpQuerySecurityListener.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0142E00 (TcpUnbindListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpIoControlListener(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v5; // r10
  __int16 v6; // r11
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned int Value; // eax
  __int128 *v10; // r9
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  _QWORD *v15; // rax
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 8), &NewIrql);
      if ( (*(_DWORD *)(a1 + 28) & 1) != 0 )
      {
        if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL)) )
        {
          v8 = -1073741789;
        }
        else
        {
          v7 = *(_QWORD *)(a1 + 96);
          v8 = 0;
          if ( v7 )
          {
            v14 = *(_QWORD *)(v7 + 16);
            v10 = *(__int128 **)v14;
            Value = *(_DWORD *)(v14 + 8);
          }
          else
          {
            Value = scopeid_unspecified.Value;
            v10 = (__int128 *)&in6addr_any;
            if ( v6 != 23 )
              v10 = (__int128 *)&in4addr_any;
          }
          InetSetSockAddr(v6, (v5 & 8) != 0, *(_QWORD *)(a2 + 48), v10, Value, *(_WORD *)(a1 + 114));
          *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL));
        }
      }
      else
      {
        v8 = -1073741255;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
      KeLowerIrql(NewIrql);
      break;
    case 12:
      v15 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool, a2);
      if ( v15 )
      {
        v15[1] = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v15[2] = *(_QWORD *)a2;
        v15[3] = *(_QWORD *)(a2 + 8);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpUnbindListenerWorkQueue, v15);
        }
        else
        {
          *v15 = 0LL;
          TcpUnbindListenerWorkQueueRoutine(v15);
        }
        return 259;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    case 32:
      if ( *(_QWORD *)(a2 + 56) >= 8uLL )
      {
        v12 = *(_QWORD *)(a2 + 48);
        v13 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)TcpQuerySecurityListener(a1, *(_QWORD *)a2, v13, v12);
      }
      else
      {
        return (unsigned int)-1073741306;
      }
    default:
      return (unsigned int)-1073741637;
  }
  return v8;
}
