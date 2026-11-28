/*
 * XREFs of ?StartListenerThread@ETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x18015BB70
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWConsumer::StartListenerThread(_BYTE *lpParameter, _QWORD *a2)
{
  HANDLE Thread; // rcx
  const char *v4; // r9
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  lpParameter[600] = 1;
  Thread = CreateThread(
             0LL,
             0xB000uLL,
             Microsoft::Diagnostics::ETWConsumer::StaticListenerThreadProc,
             lpParameter,
             0,
             0LL);
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x7B3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
    __debugbreak();
  }
  *a2 = "EtwConsumer";
  result = a2;
  a2[1] = Thread;
  return result;
}
