/*
 * XREFs of IppTraceWolContext @ 0x1C015C6E8
 * Callers:
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0159E64 (IppClearWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C015B250 (IppFindOrCreateWolContext.c)
 *     IppHandleWolContextEviction @ 0x1C015B630 (IppHandleWolContextEviction.c)
 *     IppRemoveWolForAddress @ 0x1C015BEFC (IppRemoveWolForAddress.c)
 *     IppSetWolContext @ 0x1C015C1FC (IppSetWolContext.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqbbbqqq @ 0x1C015CDC4 (McTemplateK0qqqbbbqqq.c)
 */

__int64 __fastcall IppTraceWolContext(__int64 a1, __int64 a2, char a3, char a4)
{
  char v5; // bl
  char v6; // bp
  __int16 v8; // r15
  __int64 result; // rax
  int v10; // edi
  _WORD *v11; // rbp
  __int64 v12; // r12
  __int128 *v13; // r14
  UCHAR v14; // al
  int v15; // r8d
  _WORD v18[64]; // [rsp+70h] [rbp-1B8h] BYREF
  _WORD v19[128]; // [rsp+F0h] [rbp-138h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL);
  memset(v18, 0, sizeof(v18));
  result = (__int64)memset(v19, 0, sizeof(v19));
  LOBYTE(v10) = 0;
  v18[0] = v8;
  v19[0] = v8;
  v19[64] = v8;
  if ( a2 )
  {
    INETADDR_SETSOCKADDR(v8, (__int64)v18, (__int128 *)(a2 + 20), scopeid_unspecified.Value, 0);
    result = *(unsigned int *)(a2 + 68);
    if ( (_DWORD)result )
    {
      v11 = v19;
      v12 = (unsigned int)result;
      v13 = (__int128 *)(a2 + 36);
      do
      {
        result = INETADDR_SETSOCKADDR(v8, (__int64)v11, v13++, scopeid_unspecified.Value, 0);
        v11 += 64;
        --v12;
      }
      while ( v12 );
      v6 = a3;
    }
    v5 = a4;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01E9F18;
    if ( (dword_1C01E9F18 & 0x10) != 0 )
    {
      if ( a2 )
        v10 = *(_DWORD *)(a2 + 16);
      v14 = SOCKADDR_SIZE(v8);
      return McTemplateK0qqqbbbqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               v14,
               v15,
               *(_DWORD *)(a1 + 8),
               v14,
               v10,
               (__int64)v18,
               (__int64)v19,
               (__int64)&v19[64],
               v15,
               v6,
               v5);
    }
  }
  return result;
}
