/*
 * XREFs of ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z @ 0x180168710
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x18016C720 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::SyncAssoc(CActionExecutionBroker *this, HSTRING hstrAssoc)
{
  const wchar_t *StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(hstrAssoc, 0LL);
  SyncActionProtocolSettings(StringRawBuffer);
  return 0LL;
}
