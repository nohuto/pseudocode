/*
 * XREFs of NlsGetEtwStringByteSize @ 0x1800C36B8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B10 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800C38E0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800C3F60 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800C5030 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800CA900 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800CDC70 (NlsEventDataDescCreate.c)
 *     WriteRegistryFailureEvent @ 0x1800CE318 (WriteRegistryFailureEvent.c)
 *     WriteErasETW @ 0x1800CF670 (WriteErasETW.c)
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
