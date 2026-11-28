/*
 * XREFs of IppTraceWolContext @ 0x1C0187928
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C00BDD70 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C00BDFEC (IppAddWolForAddress.c)
 *     IppSetWolContext @ 0x1C00BE1A0 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C00BE320 (IppFindOrCreateWolContext.c)
 *     IppClearWolContext @ 0x1C00BE5EC (IppClearWolContext.c)
 *     IppHandleWolContextEviction @ 0x1C01872DC (IppHandleWolContextEviction.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqbr1br1br1qqq @ 0x1C0187E64 (McTemplateK0qqqbr1br1br1qqq.c)
 */

__int64 __fastcall IppTraceWolContext(_BYTE *a1, __int64 a2, char a3, char a4)
{
  __int16 v8; // r14
  __int64 result; // rax
  int v10; // edi
  unsigned int i; // ebp
  UCHAR v12; // al
  char v13; // r8
  _WORD v14[64]; // [rsp+60h] [rbp-1B8h] BYREF
  __int64 v15[32]; // [rsp+E0h] [rbp-138h] BYREF

  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(&v14[1], 0, 0x7EuLL);
  result = (__int64)memset(v15, 0, sizeof(v15));
  LOBYTE(v10) = 0;
  v14[0] = v8;
  LOWORD(v15[0]) = v8;
  LOWORD(v15[16]) = v8;
  if ( a2 )
  {
    result = INETADDR_SETSOCKADDR(v8, (__int64)v14, (__int128 *)(a2 + 20), scopeid_unspecified.Value, 0);
    for ( i = 0; i < *(_DWORD *)(a2 + 68); ++i )
      result = INETADDR_SETSOCKADDR(
                 v8,
                 (__int64)&v15[16 * (unsigned __int64)i],
                 (__int128 *)(16LL * i + a2 + 36),
                 scopeid_unspecified.Value,
                 0);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (a1[404] & 2) != 0)
    && (byte_1C020AC98 & 8) != 0 )
  {
    if ( a2 )
      v10 = *(_DWORD *)(a2 + 16);
    v12 = SOCKADDR_SIZE(v8);
    return McTemplateK0qqqbr1br1br1qqq(
             (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
             v12,
             v10,
             (__int64)v14,
             (__int64)v15,
             (__int64)&v15[16],
             v13,
             a3,
             a4);
  }
  return result;
}
