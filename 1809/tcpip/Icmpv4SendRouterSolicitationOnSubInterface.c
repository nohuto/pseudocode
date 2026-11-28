/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A2AC0
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A2A5C (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C00A7284 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C00A74E8 (IppNetAllocate.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  const IN_ADDR *v4; // rdi
  int v6; // [rsp+28h] [rbp-40h]
  _QWORD *v7; // [rsp+70h] [rbp+8h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = &in4addr_broadcast;
  if ( (*(_BYTE *)(v2 + 401) & 0x40) == 0 )
    v4 = &in4addr_allroutersonlink;
  if ( (int)IppNetAllocate(&v8, (PVOID *)&v7, (unsigned __int16)(*(_WORD *)(v2 + 122) + 20), 8u) >= 0 )
  {
    *v7 = 10LL;
    v6 = 1;
    IppSendDirect((__int64 *)v2, a1, 0LL, a2, v4, v6, 0LL);
    ++dword_1C01FDE40;
    ++dword_1C01FDE70;
  }
}
