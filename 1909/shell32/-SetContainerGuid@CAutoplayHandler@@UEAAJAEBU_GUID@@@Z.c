/*
 * XREFs of ?SetContainerGuid@CAutoplayHandler@@UEAAJAEBU_GUID@@@Z @ 0x1800CF860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::SetContainerGuid(CAutoplayHandler *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct _GUID *)((char *)this + 168) = *a2;
  return result;
}
