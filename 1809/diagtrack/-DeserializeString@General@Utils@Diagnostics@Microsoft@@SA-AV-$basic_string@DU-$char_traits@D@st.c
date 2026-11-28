/*
 * XREFs of ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x18005A49C
 * Callers:
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18005AA74 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Microsoft::Diagnostics::Utils::General::DeserializeString(
        void **a1,
        __int64 *a2,
        unsigned int a3,
        _DWORD *a4)
{
  __int64 v7; // r10
  signed __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r10
  const void *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = *a2;
  if ( *a4 >= (unsigned int)*a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      420LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( (int)v7 - *a4 < a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      427LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      430LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  v8 = a3 - 1;
  v9 = (unsigned int)*a4;
  v10 = v7 - v9;
  if ( v10 < 0 || v10 < v8 )
  {
    _o_terminate(v9);
    JUMPOUT(0x18005A57ALL);
  }
  v11 = (const void *)(v9 + a2[1]);
  a1[2] = 0LL;
  a1[3] = (void *)15;
  *(_BYTE *)a1 = 0;
  std::string::assign(a1, v11, v8);
  *a4 += a3;
  return a1;
}
