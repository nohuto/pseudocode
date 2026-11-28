/*
 * XREFs of IpSetAllDisconnectInterfaceParameters @ 0x1C014FDC0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C007D134 (IppDereferenceNlClient.c)
 *     IppGetNextAddress @ 0x1C0089074 (IppGetNextAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00915C8 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     IppTraceDisconnectInterface @ 0x1C01543F4 (IppTraceDisconnectInterface.c)
 */

__int64 __fastcall IpSetAllDisconnectInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 *InterfaceForThread; // rax
  __int64 *v6; // r14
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
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  __int128 v22; // [rsp+58h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1[2];
  v21 = v3;
  NewIrql[0] = 0;
  v4 = *(_QWORD *)(v1 + 32);
  v17 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  if ( *((_DWORD *)a1 + 13) || *((_DWORD *)a1 + 12) != 4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(v4, 0LL, 1, v3);
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      if ( (*(_BYTE *)(v3 + 8) & 1) == 0 || *(_DWORD *)(InterfaceForThread[6] + 20) != 24 )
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
            if ( *(_QWORD *)(v9[5] + 144LL) && v6 != (__int64 *)-608LL && *((_DWORD *)v6 + 156) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
              KeLowerIrql(NewIrql[0]);
              if ( (int)IppGetNextAddress((volatile signed __int32 *)v6, 0LL, (__int64)(v6 + 76), &v17) >= 0 )
              {
                v12 = v21;
                do
                {
                  v13 = v17;
                  LOBYTE(v10) = *(_BYTE *)(v12 + 8) & 1;
                  LOBYTE(v11) = (*(_BYTE *)(v12 + 8) & 2) != 0;
                  IppTraceDisconnectInterface(v17, v10, v11);
                  *(_QWORD *)&v19 = v9[4];
                  *((_QWORD *)&v19 + 1) = v13;
                  LOBYTE(v20) = (v20 ^ *(_BYTE *)(v12 + 8)) & 3 ^ v20;
                  (*(void (__fastcall **)(__int128 *))(v9[5] + 144LL))(&v19);
                  memmove(&v22, **(const void ***)(v13 + 16), v16);
                  IppDereferenceLocalAddress(v13);
                }
                while ( (int)IppGetNextAddress((volatile signed __int32 *)v6, &v22, (__int64)(v6 + 76), &v17) >= 0 );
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
      IppDereferenceInterface(v6);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v2;
}
