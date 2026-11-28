/*
 * XREFs of IppLogRouteChangeEvents @ 0x1C017CDC0
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0020484 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1C00B9FBC (IppDeleteUnicastRoute.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00BB6C0 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00B1BD8 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqqqsqbr2br3xxqqqqqqqq @ 0x1C017EC60 (McTemplateK0pqqqsqbr2br3xxqqqqqqqq.c)
 */

char __fastcall IppLogRouteChangeEvents(int a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rbp
  int v6; // esi
  int v7; // r15d
  _BYTE *v8; // r12
  char v9; // r14
  char v10; // r13
  __int64 v11; // rax
  char v13; // [rsp+B0h] [rbp-D8h]
  _DWORD v15[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v16[80]; // [rsp+F0h] [rbp-98h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v16, 0, 0x48uLL);
  v5 = 0LL;
  v13 = 4;
  v6 = 0;
  LOBYTE(v7) = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( *(char **)(a2 + 40) == Ipv4Global )
  {
    LODWORD(v11) = IppGetRouteKeyUnderLock(a3, (__int64)v15);
    if ( (int)v11 >= 0 )
    {
      v10 = v15[1];
      v5 = &v15[10];
      v9 = v15[2];
      v7 = *(_DWORD *)(a3 + 160);
    }
  }
  else
  {
    v13 = 6;
    LODWORD(v11) = IppGetRouteKeyUnderLock(a3, (__int64)v16);
    if ( (int)v11 >= 0 )
    {
      v9 = v16[20];
      v8 = &v16[4];
      v5 = (_DWORD *)(a3 + 160);
      v6 = 16;
    }
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 404) & 2) != 0) )
        {
          if ( (byte_1C020ACB4 & 0x40) != 0 )
            goto LABEL_11;
        }
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 404) & 2) != 0) )
      {
        LOBYTE(v11) = byte_1C020ACB4;
        if ( byte_1C020ACB4 < 0 )
          LOBYTE(v11) = McTemplateK0pqqqsqbr2br3xxqqqqqqqq(
                          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                          *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                          v6,
                          v6,
                          *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                          v9,
                          (__int64)v8,
                          (__int64)v5,
                          *(_DWORD *)(a3 + 100),
                          *(_DWORD *)(a3 + 104),
                          *(_DWORD *)(a3 + 108),
                          *(_BYTE *)(a3 + 28) & 1,
                          (*(_BYTE *)(a3 + 28) & 8) != 0,
                          (*(_BYTE *)(a3 + 28) & 2) != 0,
                          (*(_BYTE *)(a3 + 28) & 4) != 0,
                          v10,
                          v7,
                          v13);
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 404) & 2) != 0) )
    {
      if ( (byte_1C020ACB4 & 0x40) != 0 )
LABEL_11:
        LOBYTE(v11) = McTemplateK0pqqqsqbr2br3xxqqqqqqqq(
                        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                        *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                        v6,
                        v6,
                        *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                        v9,
                        (__int64)v8,
                        (__int64)v5,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v10,
                        v7,
                        v13);
    }
  }
  return v11;
}
