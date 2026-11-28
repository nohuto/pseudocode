/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z @ 0x1803D3750
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1803D3144 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1800EB154 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall LogAppxContactServiceQuerySQMData(const unsigned __int16 *a1, unsigned __int8 a2)
{
  int v2; // ebx
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+40h] [rbp-18h]
  int v5; // [rsp+44h] [rbp-14h]
  int v6; // [rsp+48h] [rbp-10h]

  v2 = a2;
  memset_0(v3, 0, 0x20uLL);
  WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v3, L"AllServices");
  v4 = 16;
  v5 = 1;
  v6 = v2 ^ 1;
  WinSqmAddToStreamEx(0LL, 12117LL, 2LL, v3, 0);
}
