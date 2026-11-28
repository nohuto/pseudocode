/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference @ 0x1C0237D94
 * Callers:
 *     RssDeleteBinding @ 0x1C02375F0 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C02379F4 (RssRefreshPortPresence.c)
 * Callees:
 *     RssDereferenceAdapter @ 0x1C0091ACC (RssDereferenceAdapter.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     McTemplateK0qqqu @ 0x1C01BB990 (McTemplateK0qqqu.c)
 *     RssRemoveAdapter @ 0x1C025A238 (RssRemoveAdapter.c)
 *     RssFindNewBindingForAdapter @ 0x1C025AFAC (RssFindNewBindingForAdapter.c)
 */

__int64 __fastcall RssRemoveAdapterFromBindingAndDereference(_QWORD *P, __int64 a2, _BYTE *a3)
{
  __int64 v5; // rcx
  int v7; // r9d
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+28h] [rbp-40h]
  char v12; // [rsp+28h] [rbp-40h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  v5 = P[12];
  if ( v5 == a2 )
  {
    RssFindNewBindingForAdapter(P);
    v5 = P[12];
  }
  if ( v5 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x20) != 0 )
    {
      v8 = *((_DWORD *)P + 31);
      *(_DWORD *)&v13.Data4[4] = 0;
      *(_QWORD *)&v13.Data1 = &unk_1C0206284;
      v12 = *((_DWORD *)P + 32);
      *(_DWORD *)v13.Data4 = v8;
      McTemplateK0qqqu(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        &v13,
        v8,
        *(_DWORD *)(v5 + 52),
        v12,
        0);
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x10) != 0 )
    {
      *(_DWORD *)&v13.Data4[4] = 0;
      v7 = *((_DWORD *)P + 31);
      *(_QWORD *)&v13.Data1 = &unk_1C0206284;
      v11 = *((_DWORD *)P + 32);
      v10 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)v13.Data4 = v7;
      McTemplateK0qqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_PORT_CHANGE,
        &v13,
        v7,
        v10,
        v11,
        0);
    }
    if ( (unsigned __int8)RssRemoveAdapter(P) && ((*((_DWORD *)P + 38) - 2) & 0xFFFFFFFD) != 0 )
      *a3 = 1;
  }
  return RssDereferenceAdapter((volatile signed __int32 *)P);
}
