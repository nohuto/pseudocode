/*
 * XREFs of RssQueryPortRssInfo @ 0x1C022D108
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     McTemplateK0q @ 0x1C014E56C (McTemplateK0q.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 */

__int64 __fastcall RssQueryPortRssInfo(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  signed int v7; // eax
  unsigned int v8; // r14d
  int v10; // eax
  int Arg1; // [rsp+20h] [rbp-40h]
  int Arg2; // [rsp+28h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-20h] BYREF
  GUID Activity; // [rsp+48h] [rbp-18h] BYREF

  v13 = 20;
  *(_QWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 8) = 0LL;
  *(_DWORD *)(a5 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int *))(RssControl + 8))(
         a1,
         a2,
         7LL,
         66051LL,
         a5,
         &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 == -1073741637 )
    {
      if ( !a4 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x10) != 0 )
      {
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
        *(_DWORD *)Activity.Data4 = a3;
        McTemplateK0q(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_PORT_NOT_SUPPORTED,
          &Activity,
          a3);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x20) != 0 )
    {
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
      *(_DWORD *)Activity.Data4 = a3;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, a3, 6u, v7);
    }
    return v8;
  }
  else
  {
    if ( *(_BYTE *)a5 == 0x88 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x40) != 0 )
      {
        v10 = *(_DWORD *)(a5 + 12);
        *(_DWORD *)&Activity.Data4[4] = 0;
        Arg2 = *(_DWORD *)(a5 + 8);
        Arg1 = *(_DWORD *)(a5 + 4);
        *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
        *(_DWORD *)Activity.Data4 = a3;
        McTemplateK0qqqq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_PORT_CAPABILITIES,
          &Activity,
          a3,
          Arg1,
          Arg2,
          v10);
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x10) != 0 )
      {
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
        *(_DWORD *)Activity.Data4 = a3;
        McTemplateK0q(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_PORT_NOT_SUPPORTED,
          &Activity,
          a3);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x20) != 0 )
    {
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = &unk_1C0206284;
      *(_DWORD *)Activity.Data4 = a3;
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
