/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference @ 0x1C0235438
 * Callers:
 *     RssDeleteBinding @ 0x1C0233DB4 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C023507C (RssRefreshPortPresence.c)
 * Callees:
 *     RssDereferenceAdapter @ 0x1C009370C (RssDereferenceAdapter.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqu_EtwWriteTransfer @ 0x1C01AFC74 (McTemplateK0qqqu_EtwWriteTransfer.c)
 *     RssRemoveAdapter @ 0x1C0257C3C (RssRemoveAdapter.c)
 *     RssFindNewBindingForAdapter @ 0x1C0258D28 (RssFindNewBindingForAdapter.c)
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
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 0x20) != 0 )
    {
      v8 = *((_DWORD *)P + 31);
      *(_DWORD *)&v13.Data4[4] = 0;
      *(_QWORD *)&v13.Data1 = &unk_1C0202384;
      v12 = *((_DWORD *)P + 32);
      *(_DWORD *)v13.Data4 = v8;
      McTemplateK0qqqu_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v13, v8, *(_DWORD *)(v5 + 52), v12, 0);
    }
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 0x10) != 0 )
    {
      *(_DWORD *)&v13.Data4[4] = 0;
      v7 = *((_DWORD *)P + 31);
      *(_QWORD *)&v13.Data1 = &unk_1C0202384;
      v11 = *((_DWORD *)P + 32);
      v10 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)v13.Data4 = v7;
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v13, v7, v10, v11, 0);
    }
    if ( (unsigned __int8)RssRemoveAdapter(P) && ((*((_DWORD *)P + 38) - 2) & 0xFFFFFFFD) != 0 )
      *a3 = 1;
  }
  return RssDereferenceAdapter((volatile signed __int32 *)P);
}
