/*
 * XREFs of IppFindOrCreateWolContext @ 0x1C00D7BBC
 * Callers:
 *     IppAddWolForAddress @ 0x1C00D7890 (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppTraceWolContext @ 0x1C0185C38 (IppTraceWolContext.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  unsigned int v3; // edi
  char *v5; // rbp
  unsigned __int16 v6; // r15
  __int64 *v7; // rbx
  __int64 v8; // rcx
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rbx
  IN6_ADDR Src; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  v5 = *(char **)(*v2 + 40LL);
  v6 = *(_WORD *)(*((_QWORD *)v5 + 2) + 6LL);
  if ( v5 == Ipv6Global
    && (v7 = (__int64 *)v2[110],
        v8 = **(_QWORD **)(a1 + 16),
        Src = in6addr_solicitednodemulticastprefix,
        *(USHORT *)((char *)&Src.u.Word[6] + 1) = *(_WORD *)(v8 + 13),
        Src.u.Byte[15] = *(_BYTE *)(v8 + 15),
        v7 != v2 + 110) )
  {
    while ( memcmp((char *)v7 + 20, &Src, v6) || *((_DWORD *)v7 + 17) >= *((_DWORD *)v7 + 18) )
    {
      v7 = (__int64 *)*v7;
      if ( v7 == v2 + 110 )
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    if ( (byte_1C0206F38 & 8) != 0 )
      IppTraceWolContext(v2, v10, 0LL, v3);
    return v3;
  }
}
