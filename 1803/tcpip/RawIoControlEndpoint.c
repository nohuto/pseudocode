/*
 * XREFs of RawIoControlEndpoint @ 0x1C0083968
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C00833A0 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C0079074 (InetValidateIoctlRequestAsAddress.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0079B4C (InetSetSockAddr.c)
 *     RawBindEndpoint @ 0x1C0083AE8 (RawBindEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C0117810 (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v5; // r10
  __int16 v6; // r11
  __int64 v7; // rax
  __int64 v8; // rax
  int Value; // eax
  const IN_ADDR *v10; // r9
  int v11; // esi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // [rsp+20h] [rbp-18h]
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 == 8 )
  {
    v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v13 = *(_QWORD *)(a2 + 32);
    v14 = *(_QWORD *)(a2 + 8);
    v15 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawBindEndpoint(a1, v15, v14, v13);
  }
  if ( v2 != 16 )
  {
    if ( v2 == 28 )
    {
      v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v22 = 1;
    }
    else
    {
      if ( v2 != 40 )
        return (unsigned int)-1073741822;
      v11 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 1);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v22 = 0;
    }
    v17 = *(_QWORD *)(a2 + 32);
    v18 = *(_QWORD *)(a2 + 8);
    v19 = *(_QWORD *)a2;
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)RawSetDestinationEndpoint(v19, v18, a1, v17, v22);
  }
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL)) )
    {
      v11 = -1073741789;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 112);
      if ( v7 )
      {
        v20 = *(_QWORD *)(v7 + 16);
        v10 = *(const IN_ADDR **)v20;
        Value = *(_DWORD *)(v20 + 8);
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 208);
        if ( v8 )
        {
          v21 = *(_QWORD *)(*(_QWORD *)v8 + 16LL);
          v10 = *(const IN_ADDR **)v21;
          Value = *(_DWORD *)(v21 + 8);
        }
        else
        {
          Value = scopeid_unspecified.Value;
          v10 = (const IN_ADDR *)&in6addr_any;
          if ( v6 != 23 )
            v10 = &in4addr_any;
        }
      }
      InetSetSockAddr(v6, (v5 & 0x10) != 0, *(_QWORD *)(a2 + 48), v10, Value, 0);
      v11 = 0;
      *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    }
  }
  else
  {
    v11 = -1073741255;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return (unsigned int)v11;
}
