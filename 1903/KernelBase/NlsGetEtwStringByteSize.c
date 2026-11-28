/*
 * XREFs of NlsGetEtwStringByteSize @ 0x1800C3BD8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800C3E00 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800C4480 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800C5550 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800CAE20 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800CE190 (NlsEventDataDescCreate.c)
 *     WriteRegistryFailureEvent @ 0x1800CE838 (WriteRegistryFailureEvent.c)
 *     WriteErasETW @ 0x1800CFB90 (WriteErasETW.c)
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
