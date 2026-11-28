/*
 * XREFs of IppUpdateFlAddressList @ 0x1C00916BC
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091210 (IppNotifyAddressChangeAtPassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 */

__int64 __fastcall IppUpdateFlAddressList(__int64 a1)
{
  char *v2; // rsi
  __int64 v3; // rax
  signed int Arg2; // ebx
  unsigned int Arg1; // ecx
  _QWORD v7[8]; // [rsp+30h] [rbp-48h] BYREF

  memset(v7, 0, 0x38uLL);
  v2 = *(char **)(*(_QWORD *)a1 + 40LL);
  v7[2] = *(_QWORD *)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 112);
  HIDWORD(v7[3]) = 13;
  Arg2 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 24) + 16LL))(v7);
  if ( Arg2 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACBC < 0 )
  {
    Arg1 = 2;
    if ( v2 != Ipv4Global )
      Arg1 = 23;
    McTemplateK0qqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_FL_UPDATE_ADDRESS_LIST,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 8),
      Arg1,
      Arg2);
  }
  return (unsigned int)Arg2;
}
