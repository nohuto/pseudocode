/*
 * XREFs of NlsGetEtwStringByteSize @ 0x1800AED58
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800AEF60 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800AF5F0 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800B03F0 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800B5328 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800B8050 (NlsEventDataDescCreate.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 *     NlsSetUserLocale @ 0x1800B89C8 (NlsSetUserLocale.c)
 *     WriteErasETW @ 0x1800B96C8 (WriteErasETW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsGetEtwStringByteSize(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) );
  if ( v1 >= 0x400 )
    return 0LL;
  else
    return (unsigned int)(2 * v1 + 2);
}
