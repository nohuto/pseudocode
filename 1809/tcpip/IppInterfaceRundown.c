/*
 * XREFs of IppInterfaceRundown @ 0x1C00D3948
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00D37E0 (McGenControlCallbackV2.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0068BB0 (IppGetNextInterface.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A7798 (IppGetNextSubInterfaceOnInterface.c)
 *     TcpipEvaluateNlFilter @ 0x1C00BDD90 (TcpipEvaluateNlFilter.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qxqqqbr4qqxqqqqx @ 0x1C01792B0 (McTemplateK0qxqqqbr4qqxqqqqx.c)
 */

__int64 IppInterfaceRundown()
{
  __int64 result; // rax
  __int64 *i; // rdx
  volatile signed __int32 *NextSubInterfaceOnInterface; // rax
  __int64 v3; // r14
  int *j; // rdx
  PRTL_AVL_TABLE *v5; // rsi
  __int64 v6; // rbx
  __int64 *k; // rdx
  volatile signed __int32 *v8; // rax
  __int64 v9; // r14
  __int128 *m; // rdx
  PRTL_AVL_TABLE *v11; // rsi
  __int64 v12; // rbx
  int v13; // [rsp+60h] [rbp-31h]
  KIRQL NewIrql[8]; // [rsp+98h] [rbp+7h] BYREF
  PRTL_AVL_TABLE *v15; // [rsp+A0h] [rbp+Fh] BYREF
  int Parent; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+1Fh] BYREF
  __int128 v18; // [rsp+B8h] [rbp+27h] BYREF

  result = (unsigned int)_InterlockedExchangeAdd(&IpModuleStatus, 0);
  if ( (_DWORD)result )
  {
    if ( Ipv4Global[0] )
    {
      for ( i = 0LL; ; i = &v17 )
      {
        result = (__int64)IppGetNextInterface((__int64)Ipv4Global, i);
        v6 = result;
        if ( !result )
          break;
        v17 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 404) ^= (*(_BYTE *)(result + 404) ^ (2 * TcpipEvaluateNlFilter(**(_DWORD **)result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v6 + 384), NewIrql);
        NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(v6, 0LL, 0LL);
        if ( NextSubInterfaceOnInterface )
        {
          v3 = *(_QWORD *)(*((_QWORD *)NextSubInterfaceOnInterface + 5) + 16LL);
          IppDereferenceSubInterface(NextSubInterfaceOnInterface);
        }
        else
        {
          LOBYTE(v3) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
        KeLowerIrql(NewIrql[0]);
        v15 = 0LL;
        if ( v6 != -600 && *(_DWORD *)(v6 + 616) )
        {
          for ( j = 0LL;
                (int)IppGetNextAddress((volatile signed __int32 *)v6, j, (PRTL_AVL_TABLE *)(v6 + 600), &v15) >= 0;
                j = &Parent )
          {
            v5 = v15;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v6 + 404) & 2) != 0)
              && (byte_1C0206F36 & 1) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)v6,
                *(_QWORD *)(v6 + 40),
                *(_DWORD *)(v6 + 8),
                v3,
                4,
                (char)v15[2]->BalancedRoot.Parent->Parent,
                0,
                0LL,
                *(_DWORD *)(*(_QWORD *)(v6 + 40) + 28LL),
                **(_DWORD **)v6,
                v13,
                *(_DWORD *)(v6 + 48),
                *(_DWORD *)(v6 + 408),
                *(_DWORD *)(v6 + 32) != 0,
                *(_DWORD *)(v6 + 412),
                *(_QWORD *)(v6 + 400));
            }
            Parent = (int)v5[2]->BalancedRoot.Parent->Parent;
            IppDereferenceLocalAddress((__int64)v5);
          }
        }
        IppDereferenceInterface((PVOID)v6);
      }
    }
    if ( Ipv6Global[0] )
    {
      for ( k = 0LL; ; k = &v17 )
      {
        result = (__int64)IppGetNextInterface((__int64)Ipv6Global, k);
        v12 = result;
        if ( !result )
          break;
        v17 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 404) ^= (*(_BYTE *)(result + 404) ^ (2 * TcpipEvaluateNlFilter(**(_DWORD **)result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v12 + 384), NewIrql);
        v8 = IppGetNextSubInterfaceOnInterface(v12, 0LL, 0LL);
        if ( v8 )
        {
          v9 = *(_QWORD *)(*((_QWORD *)v8 + 5) + 16LL);
          IppDereferenceSubInterface(v8);
        }
        else
        {
          LOBYTE(v9) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
        KeLowerIrql(NewIrql[0]);
        v15 = 0LL;
        if ( v12 != -600 && *(_DWORD *)(v12 + 616) )
        {
          for ( m = 0LL;
                (int)IppGetNextAddress((volatile signed __int32 *)v12, m, (PRTL_AVL_TABLE *)(v12 + 600), &v15) >= 0;
                m = &v18 )
          {
            v11 = v15;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v12 + 404) & 2) != 0)
              && (byte_1C0206F36 & 1) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)v12,
                *(_QWORD *)(v12 + 40),
                *(_DWORD *)(v12 + 8),
                v9,
                6,
                0,
                *((unsigned __int16 *)off_1C01F3010 + 3),
                (__int64)v15[2]->BalancedRoot.Parent,
                *(_DWORD *)(*(_QWORD *)(v12 + 40) + 28LL),
                **(_DWORD **)v12,
                v13,
                *(_DWORD *)(v12 + 48),
                *(_DWORD *)(v12 + 408),
                *(_DWORD *)(v12 + 32) != 0,
                *(_DWORD *)(v12 + 412),
                *(_QWORD *)(v12 + 400));
            }
            v18 = *(_OWORD *)&v11[2]->BalancedRoot.Parent->Parent;
            IppDereferenceLocalAddress((__int64)v11);
          }
        }
        IppDereferenceInterface((PVOID)v12);
      }
    }
  }
  return result;
}
