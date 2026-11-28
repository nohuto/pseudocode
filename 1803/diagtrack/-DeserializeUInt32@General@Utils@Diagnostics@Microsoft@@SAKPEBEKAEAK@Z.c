/*
 * XREFs of ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKPEBEKAEAK@Z @ 0x180047EBC
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@PEBEJ@Z @ 0x180048458 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::DeserializeUInt32(
        const unsigned __int8 *a1,
        unsigned int a2,
        unsigned int *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  if ( (unsigned int)v4 >= a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      379LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( a2 - (unsigned int)v4 < 4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      386LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  result = *(unsigned int *)&a1[v4];
  *a3 = v4 + 4;
  return result;
}
