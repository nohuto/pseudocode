/*
 * XREFs of ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK@Z @ 0x18005A590
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18005AA74 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180058674 (--$bytes_to_value@K@gslp@@YAAEBKV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::DeserializeUInt32(
        __int64 *a1,
        _DWORD *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *a1;
  if ( *a2 >= (unsigned int)*a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      379LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( (unsigned int)(v4 - *a2) < 4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      386LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  v7 = (unsigned int)*a2;
  v8 = v4 - v7;
  if ( v8 < 4 )
  {
    _o_terminate(v7);
    JUMPOUT(0x18005A62ELL);
  }
  v9 = v7 + a1[1];
  v11[0] = 4LL;
  v11[1] = v9;
  result = *(unsigned int *)gslp::bytes_to_value<unsigned long>(v11, (__int64)a1, v8, a4);
  *a2 += 4;
  return result;
}
