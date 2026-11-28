/*
 * XREFs of IppLogRouteChangeEvents @ 0x1C017B610
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1C00B25AC (IppDeleteUnicastRoute.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00D4214 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqsqbr2br3xxqqqqqqqq @ 0x1C017D5B4 (McTemplateK0pqqqsqbr2br3xxqqqqqqqq.c)
 */

char __fastcall IppLogRouteChangeEvents(int a1, __int64 a2, __int64 a3)
{
  char *v4; // rbp
  int v5; // esi
  int v6; // r15d
  _BYTE *v7; // r12
  char v8; // r14
  char v9; // r13
  __int64 v11; // rax
  char v13; // [rsp+B0h] [rbp-D8h]
  _BYTE v15[40]; // [rsp+C0h] [rbp-C8h] BYREF
  char v16; // [rsp+E8h] [rbp-A0h] BYREF
  _BYTE v17[4]; // [rsp+F0h] [rbp-98h] BYREF
  _BYTE v18[76]; // [rsp+F4h] [rbp-94h] BYREF

  v13 = 4;
  v4 = 0LL;
  v5 = 0;
  LOBYTE(v6) = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( *(char **)(a2 + 40) == Ipv4Global )
  {
    LODWORD(v11) = IppGetRouteKeyUnderLock(a3, (__int64)v15);
    if ( (int)v11 >= 0 )
    {
      v9 = v15[4];
      v4 = &v16;
      v8 = v15[8];
      v6 = *(_DWORD *)(a3 + 160);
    }
  }
  else
  {
    v13 = 6;
    LODWORD(v11) = IppGetRouteKeyUnderLock(a3, (__int64)v17);
    if ( (int)v11 >= 0 )
    {
      v8 = v18[16];
      v7 = v18;
      v4 = (char *)(a3 + 160);
      v5 = 16;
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
          if ( (byte_1C0206F34 & 0x40) != 0 )
            goto LABEL_11;
        }
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 404) & 2) != 0) )
      {
        LOBYTE(v11) = byte_1C0206F34;
        if ( byte_1C0206F34 < 0 )
          LOBYTE(v11) = McTemplateK0pqqqsqbr2br3xxqqqqqqqq(
                          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                          *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                          v5,
                          v5,
                          *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                          v8,
                          (__int64)v7,
                          (__int64)v4,
                          *(_DWORD *)(a3 + 100),
                          *(_DWORD *)(a3 + 104),
                          *(_DWORD *)(a3 + 108),
                          *(_BYTE *)(a3 + 28) & 1,
                          (*(_BYTE *)(a3 + 28) & 8) != 0,
                          (*(_BYTE *)(a3 + 28) & 2) != 0,
                          (*(_BYTE *)(a3 + 28) & 4) != 0,
                          v9,
                          v6,
                          v13);
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v11 = *(_QWORD *)(a3 + 48), (*(_BYTE *)(v11 + 404) & 2) != 0) )
    {
      if ( (byte_1C0206F34 & 0x40) != 0 )
LABEL_11:
        LOBYTE(v11) = McTemplateK0pqqqsqbr2br3xxqqqqqqqq(
                        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                        *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                        v5,
                        v5,
                        *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                        v8,
                        (__int64)v7,
                        (__int64)v4,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v9,
                        v6,
                        v13);
    }
  }
  return v11;
}
