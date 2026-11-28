/*
 * XREFs of ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK@Z @ 0x180232B90
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180232FE0 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004E62C (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::DeserializeUInt32(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  if ( *a2 >= (unsigned int)*a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      381LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( (unsigned int)(v2 - *a2) < 4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      388LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  v4 = (unsigned int)*a2;
  if ( v2 - v4 < 4 )
  {
    _o_terminate(a1);
    JUMPOUT(0x180232C2BLL);
  }
  v5 = a1[1];
  v7[0] = 4LL;
  v7[1] = v4 + v5;
  result = *(unsigned int *)gslp::bytes_to_value<unsigned long>(v7);
  *a2 += 4;
  return result;
}
