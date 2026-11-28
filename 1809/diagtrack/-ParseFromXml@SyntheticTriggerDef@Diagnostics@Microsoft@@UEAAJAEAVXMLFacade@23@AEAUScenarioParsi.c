/*
 * XREFs of ?ParseFromXml@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801CEA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@2@_K@Z @ 0x180045650 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KV-$basic_string_view.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021DEC0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::ParseFromXml(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  __int64 v5; // rax
  unsigned int Element; // ebx
  __int64 result; // rax
  const char *v8; // r9
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
  v5 = std::wstring::find((__int64 *)this + 2, (__int64)&v9, 0LL);
  try
  {
    if ( v5 )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 142LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
                 (const char *)0x64A);
    }
    else
    {
      *((_WORD *)this + 28) = 513;
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) < 0 || Element == -2147024270 )
        {
          (*(void (__fastcall **)(Microsoft::Diagnostics::SyntheticTriggerDef *, _QWORD))(*(_QWORD *)this + 16LL))(
            this,
            0LL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
            (const char *)Element);
          result = Element;
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   149LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
                   (const char *)0x64A);
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\synthetictriggerdef.cpp",
                           v8);
  }
  return result;
}
