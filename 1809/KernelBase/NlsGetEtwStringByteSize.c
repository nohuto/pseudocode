/*
 * XREFs of NlsGetEtwStringByteSize @ 0x1800C5138
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800C5360 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800C6AB0 (SetLocaleInfoW.c)
 *     LoadCodePageAsDLL @ 0x1800CC124 (LoadCodePageAsDLL.c)
 *     NlsEventDataDescCreate @ 0x1800CF4A0 (NlsEventDataDescCreate.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 *     WriteErasETW @ 0x1800D0C50 (WriteErasETW.c)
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
