/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference @ 0x1C0213534
 * Callers:
 *     RssDeleteBinding @ 0x1C0211EEC (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C0213198 (RssRefreshPortPresence.c)
 * Callees:
 *     RssDereferenceAdapter @ 0x1C00832EC (RssDereferenceAdapter.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     McTemplateK0qqqc @ 0x1C01A153C (McTemplateK0qqqc.c)
 *     RssRemoveAdapter @ 0x1C0234350 (RssRemoveAdapter.c)
 *     RssFindNewBindingForAdapter @ 0x1C0235A24 (RssFindNewBindingForAdapter.c)
 */

__int64 __fastcall RssRemoveAdapterFromBindingAndDereference(_QWORD *P, __int64 a2, _BYTE *a3)
{
  __int64 v5; // rcx
  int v7; // r9d
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+28h] [rbp-40h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  v5 = P[12];
  if ( v5 == a2 )
  {
    RssFindNewBindingForAdapter(P);
    v5 = P[12];
  }
  if ( v5 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
    {
      v8 = *((_DWORD *)P + 31);
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = &unk_1C01E55A4;
      v12 = *((_DWORD *)P + 32);
      *(_DWORD *)v13.Data4 = v8;
      McTemplateK0qqqc(&MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, v8, *(_DWORD *)(v5 + 52), v12, 0);
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
    {
      v7 = *((_DWORD *)P + 31);
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = &unk_1C01E55A4;
      v11 = *((_DWORD *)P + 32);
      v10 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)v13.Data4 = v7;
      McTemplateK0qqqq(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v13, v7, v10, v11, 0);
    }
    if ( (unsigned __int8)RssRemoveAdapter(P) && ((*((_DWORD *)P + 38) - 2) & 0xFFFFFFFD) != 0 )
      *a3 = 1;
  }
  return RssDereferenceAdapter((volatile signed __int32 *)P);
}
