/*
 * XREFs of RawIoControlEndpoint @ 0x1C008C3F8
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C008BE70 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RawBindEndpoint @ 0x1C008C534 (RawBindEndpoint.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C008D038 (InetValidateIoctlRequestAsAddress.c)
 *     InetSetSockAddr @ 0x1C008D0A0 (InetSetSockAddr.c)
 *     RawSetDestinationEndpoint @ 0x1C015164C (RawSetDestinationEndpoint.c)
 */

__int64 __fastcall RawIoControlEndpoint(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // eax
  UCHAR v6; // al
  char v7; // r10
  unsigned __int16 v8; // r11
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v12; // eax
  void *v13; // r9
  int v14; // edi
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // [rsp+20h] [rbp-18h]
  KIRQL NewIrql; // [rsp+48h] [rbp+10h] BYREF

  v3 = *((_DWORD *)a2 + 6);
  if ( v3 == 8 )
  {
    v14 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, 0LL);
    if ( v14 < 0 )
      return (unsigned int)v14;
    v16 = a2[4];
    v17 = a2[1];
    v18 = *a2;
    a2[9] = 0LL;
    return (unsigned int)RawBindEndpoint(a1, v18, v17, v16);
  }
  if ( v3 != 16 )
  {
    if ( v3 == 28 )
    {
      LOBYTE(a3) = 1;
      v14 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, a3);
      if ( v14 < 0 )
        return (unsigned int)v14;
      v25 = 1;
    }
    else
    {
      if ( v3 != 40 )
        return (unsigned int)-1073741822;
      LOBYTE(a3) = 1;
      v14 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*(_QWORD *)(a1 + 56) + 24LL), a2, a3);
      if ( v14 < 0 )
        return (unsigned int)v14;
      v25 = 0;
    }
    v22 = a2[4];
    a2[9] = 0LL;
    return (unsigned int)RawSetDestinationEndpoint(v21, v20, a1, v22, v25);
  }
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    v6 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    v9 = v6;
    if ( a2[7] < (unsigned __int64)v6 )
    {
      v14 = -1073741789;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 112);
      if ( v10 )
      {
        v23 = *(_QWORD *)(v10 + 16);
        v13 = *(void **)v23;
        v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v23 + 8);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 208);
        if ( v11 )
        {
          v24 = *(_QWORD *)(*(_QWORD *)v11 + 16LL);
          v13 = *(void **)v24;
          v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v24 + 8);
        }
        else
        {
          v12 = scopeid_unspecified.0;
          v13 = (void *)&in6addr_any;
          if ( v8 != 23 )
            v13 = (void *)&in4addr_any;
        }
      }
      LOBYTE(v9) = (v7 & 0x10) != 0;
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetSetSockAddr)(
        v8,
        v9,
        a2[6],
        (_DWORD)v13,
        v12,
        0);
      v14 = 0;
      a2[9] = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL));
    }
  }
  else
  {
    v14 = -1073741255;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return (unsigned int)v14;
}
