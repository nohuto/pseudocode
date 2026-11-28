/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A458C
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A4528 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppNetAllocate @ 0x1C0093988 (IppNetAllocate.c)
 *     IppSendDirect @ 0x1C0093B70 (IppSendDirect.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  const IN_ADDR *v4; // rdi
  __int64 v6; // r8
  __int64 v7; // [rsp+38h] [rbp-30h]
  _QWORD *v8; // [rsp+70h] [rbp+8h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = &in4addr_broadcast;
  if ( (*(_BYTE *)(v2 + 401) & 0x40) == 0 )
    v4 = &in4addr_allroutersonlink;
  if ( (int)IppNetAllocate(&v9, (PVOID *)&v8, (unsigned __int16)(*(_WORD *)(v2 + 122) + 20), 8u) >= 0 )
  {
    *v8 = 10LL;
    IppSendDirect((KSPIN_LOCK *)v2, a1, 0LL, a2, (__int64)v4, 1u, 0LL, v7, v9);
    ++dword_1C0201E18;
    ++dword_1C0201E48;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"IPv4 router solicitation packet (IPNG)");
  }
}
