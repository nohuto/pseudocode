/*
 * XREFs of Ipv6pAddRoutingHeader @ 0x1C01ACC00
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall Ipv6pAddRoutingHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  SIZE_T v4; // rdx
  _BYTE *v6; // rdi
  char v8; // al
  SIZE_T v9; // r14
  char *PoolWithTagPriority; // rax
  __int64 v11; // r8
  char *v12; // rsi
  size_t v14; // rbx
  char v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 50);
  v6 = *(_BYTE **)(a1 + 80);
  v8 = (*(unsigned __int16 *)(a1 + 50) >> 3) - 1;
  v9 = v4;
  *v6 = a4;
  v6[1] = v8;
  v6[3] = 0;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v4, 0x676E7049u, LowPoolPriority);
  v12 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    *(_QWORD *)PoolWithTagPriority = *(_QWORD *)v6;
    PoolWithTagPriority[3] = v6[1] >> 1;
    *(_QWORD *)(a1 + 240) = v6 + 8;
    v14 = 16 * ((unsigned int)(unsigned __int8)PoolWithTagPriority[3] - 1);
    memmove(PoolWithTagPriority + 8, v6 + 24, v14);
    *(_OWORD *)&v12[v14 + 8] = *(_OWORD *)(a1 + 224);
    RtlCopyBufferToMdl(v12, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v9, &v15);
    ExFreePoolWithTag(v12, 0);
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"IPv6 new header (IPNG)");
    return 3221225626LL;
  }
}
