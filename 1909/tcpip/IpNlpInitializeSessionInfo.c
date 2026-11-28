/*
 * XREFs of IpNlpInitializeSessionInfo @ 0x1C0063110
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1)
{
  __int64 v1; // rbp
  char *v3; // rax
  char *v4; // rdi
  __int64 result; // rax

  v1 = *a1;
  v3 = (char *)FsbAllocate(SessionStatePool);
  v4 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x80uLL);
    v4[44] |= 0x82u;
    v4[48] = 10;
    *((_WORD *)v4 + 21) = -1;
    *((_WORD *)v4 + 20) = -1;
    *((_QWORD *)v4 + 12) = v4 + 88;
    *((_QWORD *)v4 + 11) = v4 + 88;
    KeInitializeSpinLock((PKSPIN_LOCK)v4 + 14);
    *((_DWORD *)v4 + 30) = 0;
    v4[44] ^= (v4[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v1 + 40) + 8LL))) & 4;
    result = 0LL;
    a1[1] = (__int64)v4;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  return result;
}
