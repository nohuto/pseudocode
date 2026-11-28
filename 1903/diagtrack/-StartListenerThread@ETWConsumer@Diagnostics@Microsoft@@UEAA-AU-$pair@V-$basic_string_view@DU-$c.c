/*
 * XREFs of ?StartListenerThread@ETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801BB500
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StartListenerThread(_BYTE *lpParameter, __int64 a2)
{
  HANDLE Thread; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  lpParameter[600] = 1;
  Thread = CreateThread(
             0LL,
             0xB000uLL,
             Microsoft::Diagnostics::ETWConsumer::StaticListenerThreadProc,
             lpParameter,
             0,
             0LL);
  if ( (((unsigned __int64)Thread + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x835,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
    __debugbreak();
  }
  *(_OWORD *)a2 = *(_OWORD *)&off_180291520;
  *(_QWORD *)(a2 + 16) = Thread;
  return a2;
}
