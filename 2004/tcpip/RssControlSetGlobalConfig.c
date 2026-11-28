/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C0233CB0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146220 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0257A6C (RssQueueUpdateAllAdapters.c)
 */

void __fastcall RssControlSetGlobalConfig(char a1)
{
  int v1; // r9d
  int v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v3[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( RssGloballyEnabled != a1 )
  {
    RssGloballyEnabled = a1;
    if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
    {
      v6 = 0;
      v4 = &v2;
      v2 = v1;
      v5 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C01FECD0,
        (unsigned __int8 *)dword_1C01CFD7C,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v3);
    }
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 0x40) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_CONFIGURATION_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        0,
        -20 - (RssGloballyEnabled != 0));
    if ( RssPagesLocked )
      RssQueueUpdateAllAdapters();
  }
}
