/*
 * XREFs of ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x1802378AC
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180237DD0 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x180075524 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::DeserializeString(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        _DWORD *a4)
{
  __int64 v6; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  const void *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *a2;
  if ( *a4 >= (unsigned int)*a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      423LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( (int)v6 - *a4 < a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      430LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      433LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  v8 = (unsigned int)*a4;
  v9 = v6 - v8;
  if ( v9 < 0 || v9 < a3 - 1 )
  {
    _o_terminate(v8);
    JUMPOUT(0x180237978LL);
  }
  v11[0] = (const void *)(a2[1] + v8);
  v11[1] = (const void *)(a3 - 1);
  std::string::string(a1, v11);
  *a4 += a3;
  return a1;
}
