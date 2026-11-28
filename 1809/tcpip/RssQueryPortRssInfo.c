/*
 * XREFs of RssQueryPortRssInfo @ 0x1C0228DA4
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 *     McTemplateK0q @ 0x1C014D474 (McTemplateK0q.c)
 *     McTemplateK0qqq @ 0x1C016FA70 (McTemplateK0qqq.c)
 */

__int64 __fastcall RssQueryPortRssInfo(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  signed int v7; // r14d
  int Arg1; // [rsp+20h] [rbp-40h]
  int Arg2; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+30h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-20h] BYREF
  GUID Activity; // [rsp+48h] [rbp-18h] BYREF

  v12 = 20;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_DWORD *)(a5 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int *))(RssControl + 8))(
         a1,
         a2,
         7LL,
         66051LL,
         a5,
         &v12);
  if ( v7 < 0 )
  {
    if ( v7 == -1073741637 )
    {
      if ( !a4 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
      {
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = a3;
        *(_QWORD *)&Activity.Data1 = &unk_1C02023A4;
        McTemplateK0q(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_PORT_NOT_SUPPORTED,
          &Activity,
          a3);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
    {
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = a3;
      *(_QWORD *)&Activity.Data1 = &unk_1C02023A4;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, a3, 6u, v7);
    }
    return (unsigned int)v7;
  }
  else
  {
    if ( *(_BYTE *)a5 == 0x88 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x40) != 0 )
      {
        *(_QWORD *)&Activity.Data1 = &unk_1C02023A4;
        *(_QWORD *)Activity.Data4 = 0LL;
        v11 = *(_DWORD *)(a5 + 12);
        Arg2 = *(_DWORD *)(a5 + 8);
        Arg1 = *(_DWORD *)(a5 + 4);
        *(_DWORD *)Activity.Data4 = a3;
        McTemplateK0qqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_PORT_CAPABILITIES,
          &Activity,
          a3,
          Arg1,
          Arg2,
          v11);
      }
      if ( (*(_DWORD *)(a5 + 4) & 0x3F00) != 0 && (*(_DWORD *)(a5 + 4) & 1) != 0 )
      {
        if ( !RssPagesLocked )
        {
          RssPageLockHandle = MmLockPagableDataSection(RssRunLoadDistribution);
          RssPagesLocked = 1;
        }
        return 0LL;
      }
      if ( a4 )
        return 0LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
      {
        *(_QWORD *)&Activity.Data1 = &unk_1C02023A4;
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = a3;
        McTemplateK0q(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_PORT_NOT_SUPPORTED,
          &Activity,
          a3);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
    {
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = a3;
      *(_QWORD *)&Activity.Data1 = &unk_1C02023A4;
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_FAILURE,
        &Activity,
        a3,
        6u,
        0xC00000BB);
    }
    return 3221225659LL;
  }
}
