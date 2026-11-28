/*
 * XREFs of IpSetAllDisconnectInterfaceParameters @ 0x1C0177F40
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C007E278 (IppDereferenceNlClient.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     IppGetNextAddress @ 0x1C009884C (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     IppTraceDisconnectInterface @ 0x1C017A6A4 (IppTraceDisconnectInterface.c)
 */

__int64 __fastcall IpSetAllDisconnectInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rsi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *i; // r15
  _QWORD *v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // rbx
  KIRQL NewIrql[2]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v16; // [rsp+22h] [rbp-4Eh]
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  _QWORD *v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int64 v22; // [rsp+50h] [rbp-20h]
  _QWORD v23[2]; // [rsp+58h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1[2];
  v22 = v3;
  v4 = *(_QWORD *)(v1 + 32);
  v23[0] = 0LL;
  v23[1] = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( *((_DWORD *)a1 + 13) || *((_DWORD *)a1 + 12) != 4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, (_QWORD *)v3);
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      if ( (*(_BYTE *)(v3 + 8) & 1) == 0 || *(_DWORD *)(*((_QWORD *)InterfaceForThread + 5) + 20LL) != 24 )
      {
        v7 = (_QWORD *)(v4 + 464);
        v16 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
        RtlAcquireReadLock((volatile signed __int32 *)(v4 + 448), NewIrql);
        for ( i = *(_QWORD **)(v4 + 464); ; i = (_QWORD *)*i )
        {
          v18 = i;
          if ( i == v7 )
            break;
          v9 = i - 2;
          if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                       + 532LL
                                                       + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6))) )
          {
            if ( *(_QWORD *)(v9[5] + 144LL) && v6 != (volatile signed __int32 *)-600LL && *((_DWORD *)v6 + 154) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
              KeLowerIrql(NewIrql[0]);
              if ( (int)IppGetNextAddress(v6, 0LL, (__int64)(v6 + 150), &v17) >= 0 )
              {
                v12 = v22;
                do
                {
                  v13 = v17;
                  LOBYTE(v10) = *(_BYTE *)(v12 + 8) & 1;
                  LOBYTE(v11) = (*(_BYTE *)(v12 + 8) & 2) != 0;
                  IppTraceDisconnectInterface(v17, v10, v11);
                  v19 = v9[4];
                  v20 = v13;
                  LOBYTE(v21) = (v21 ^ *(_BYTE *)(v12 + 8)) & 1 ^ v21;
                  LOBYTE(v21) = v21 ^ (*(_BYTE *)(v12 + 8) ^ v21) & 2;
                  (*(void (__fastcall **)(__int64 *))(v9[5] + 144LL))(&v19);
                  memmove(v23, **(const void ***)(v13 + 16), v16);
                  IppDereferenceLocalAddress(v13);
                }
                while ( (int)IppGetNextAddress(v6, v23, (__int64)(v6 + 150), &v17) >= 0 );
                i = v18;
                v7 = (_QWORD *)(v4 + 464);
              }
              RtlAcquireReadLock((volatile signed __int32 *)(v4 + 448), NewIrql);
            }
            IppDereferenceNlClient(v9);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
        KeLowerIrql(NewIrql[0]);
      }
      IppDereferenceInterface((PVOID)v6);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v2;
}
