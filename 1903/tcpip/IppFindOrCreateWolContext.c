/*
 * XREFs of IppFindOrCreateWolContext @ 0x1C00BE320
 * Callers:
 *     IppAddWolForAddress @ 0x1C00BDFEC (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppTraceWolContext @ 0x1C0187928 (IppTraceWolContext.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  unsigned int v3; // edi
  char *v5; // rbp
  unsigned __int16 v6; // r12
  __int64 *v7; // rbx
  __int64 v8; // rcx
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rbx
  IN6_ADDR Src; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-48h]

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  Src = (IN6_ADDR)0LL;
  v5 = *(char **)(*v2 + 40LL);
  v6 = *(_WORD *)(*((_QWORD *)v5 + 2) + 6LL);
  if ( v5 == Ipv6Global
    && (v7 = (__int64 *)v2[113],
        v8 = **(_QWORD **)(a1 + 16),
        Src = in6addr_solicitednodemulticastprefix,
        *(USHORT *)((char *)&Src.u.Word[6] + 1) = *(_WORD *)(v8 + 13),
        Src.u.Byte[15] = *(_BYTE *)(v8 + 15),
        v7 != v2 + 113) )
  {
    while ( memcmp((char *)v7 + 20, &Src, v6) || *((_DWORD *)v7 + 17) >= *((_DWORD *)v7 + 18) )
    {
      v7 = (__int64 *)*v7;
      if ( v7 == v2 + 113 )
        goto LABEL_3;
    }
    *a2 = v7;
    return 0LL;
  }
  else
  {
LABEL_3:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x6F777049u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x60uLL);
      if ( v5 == Ipv6Global )
        memmove(v10 + 5, &Src, v6);
      v10[18] = (v5 == Ipv6Global) + 1;
      *((_QWORD *)v10 + 1) = v10;
      *(_QWORD *)v10 = v10;
      *a2 = v10;
    }
    else
    {
      v3 = -1073741670;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    if ( (byte_1C020AC98 & 8) != 0 )
      IppTraceWolContext(v2, v10, 0LL, v3, *(_QWORD *)Src.u.Byte, *(_QWORD *)&Src.u.Word[4], v13);
    return v3;
  }
}
