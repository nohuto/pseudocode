/*
 * XREFs of IppFindOrCreateWolContext @ 0x1C015B250
 * Callers:
 *     IppAddWolForAddress @ 0x1C0159B6C (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppTraceWolContext @ 0x1C015C6E8 (IppTraceWolContext.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  unsigned int v3; // edi
  int *v5; // rsi
  unsigned __int16 v6; // bp
  __int64 *v7; // rbx
  __int64 v8; // rcx
  _DWORD *PoolWithTag; // rax
  __int64 v10; // r8
  _DWORD *v11; // rbx
  IN6_ADDR Buf2; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  v5 = *(int **)(*v2 + 40LL);
  v6 = *(_WORD *)(*((_QWORD *)v5 + 2) + 6LL);
  if ( v5 != &Ipv6Global
    || (v7 = (__int64 *)v2[110],
        v8 = **(_QWORD **)(a1 + 16),
        Buf2 = in6addr_solicitednodemulticastprefix,
        *(USHORT *)((char *)&Buf2.u.Word[6] + 1) = *(_WORD *)(v8 + 13),
        Buf2.u.Byte[15] = *(_BYTE *)(v8 + 15),
        v7 == v2 + 110) )
  {
LABEL_6:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x6F777049u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x60uLL);
      if ( v5 == &Ipv6Global )
        memmove(v11 + 5, &Buf2, v6);
      v11[18] = (v5 == &Ipv6Global) + 1;
      *((_QWORD *)v11 + 1) = v11;
      *(_QWORD *)v11 = v11;
      *a2 = v11;
    }
    else
    {
      v3 = -1073741670;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, L"WOL context (IPNG)");
      }
    }
    if ( (dword_1C01E9F18 & 0x10) != 0 )
      IppTraceWolContext(v2, v11, 0LL, v3);
    return v3;
  }
  else
  {
    while ( memcmp((char *)v7 + 20, &Buf2, v6) || *((_DWORD *)v7 + 17) >= *((_DWORD *)v7 + 18) )
    {
      v7 = (__int64 *)*v7;
      if ( v7 == v2 + 110 )
        goto LABEL_6;
    }
    *a2 = v7;
    return 0LL;
  }
}
