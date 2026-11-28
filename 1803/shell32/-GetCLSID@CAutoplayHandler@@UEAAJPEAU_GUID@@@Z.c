/*
 * XREFs of ?GetCLSID@CAutoplayHandler@@UEAAJPEAU_GUID@@@Z @ 0x1800AAC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::GetCLSID(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[9];
  return result;
}
