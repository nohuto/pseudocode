/*
 * XREFs of IppLogRouteChangeEvents @ 0x1C014EEEC
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0041134 (IppCommitSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1C014D648 (IppDeleteUnicastRoute.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C0030DF8 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqsqbbxxqqqqqqqq @ 0x1C01514D8 (McTemplateK0pqqqsqbbxxqqqqqqqq.c)
 */

__int64 __fastcall IppLogRouteChangeEvents(int a1, __int64 a2, __int64 a3)
{
  char *v4; // rbp
  int v5; // esi
  int v6; // r15d
  _BYTE *v7; // r12
  char v8; // r14
  char v9; // r13
  __int64 result; // rax
  char v12; // [rsp+B0h] [rbp-D8h]
  _BYTE v14[40]; // [rsp+C0h] [rbp-C8h] BYREF
  char v15; // [rsp+E8h] [rbp-A0h] BYREF
  _BYTE v16[4]; // [rsp+F0h] [rbp-98h] BYREF
  _BYTE v17[76]; // [rsp+F4h] [rbp-94h] BYREF

  v12 = 4;
  v4 = 0LL;
  v5 = 0;
  LOBYTE(v6) = 0;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( *(int **)(a2 + 40) == &Ipv4Global )
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v14);
    if ( (int)result >= 0 )
    {
      v9 = v14[4];
      v4 = &v15;
      v8 = v14[8];
      v6 = *(_DWORD *)(a3 + 160);
    }
  }
  else
  {
    v12 = 6;
    result = IppGetRouteKeyUnderLock(a3, (__int64)v16);
    if ( (int)result >= 0 )
    {
      v8 = v17[16];
      v7 = v17;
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
        if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 404) & 2) != 0) )
        {
          result = (unsigned int)dword_1C01E9F14;
          if ( (dword_1C01E9F14 & 0x40) != 0 )
            return McTemplateK0pqqqsqbbxxqqqqqqqq(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&IP_ROUTE_DELETED,
                     a2,
                     a3,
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
                     v12);
        }
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 404) & 2) != 0) )
      {
        result = (unsigned int)dword_1C01E9F14;
        if ( (dword_1C01E9F14 & 0x80u) != 0 )
          return McTemplateK0pqqqsqbbxxqqqqqqqq(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&IP_ROUTE_PROPERTY_CHANGE,
                   *(_QWORD *)(a2 + 40),
                   a3,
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
                   v12);
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 404) & 2) != 0) )
    {
      result = (unsigned int)dword_1C01E9F14;
      if ( (dword_1C01E9F14 & 0x40) != 0 )
        return McTemplateK0pqqqsqbbxxqqqqqqqq(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&IP_ROUTE_CREATED,
                 a2,
                 a3,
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
                 v12);
    }
  }
  return result;
}
