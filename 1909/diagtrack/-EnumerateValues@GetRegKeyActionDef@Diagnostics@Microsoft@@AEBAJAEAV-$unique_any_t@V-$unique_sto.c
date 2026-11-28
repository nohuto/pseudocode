/*
 * XREFs of ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B588
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18027A338 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B634 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValues(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v4 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl(a1);
    if ( v4 >= 0 )
      Microsoft::Diagnostics::WideStringStream::operator<<((void *)(a3 + 152), (__int64)L"Key queried successfully\r\n");
    if ( v4 == -2017128358 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x127,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)0x87C5105ALL);
      result = 2277838938LL;
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v5);
  }
  return result;
}
