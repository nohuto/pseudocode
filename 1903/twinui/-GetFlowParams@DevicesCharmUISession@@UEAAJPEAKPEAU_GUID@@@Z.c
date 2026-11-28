/*
 * XREFs of ?GetFlowParams@DevicesCharmUISession@@UEAAJPEAKPEAU_GUID@@@Z @ 0x180092B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::GetFlowParams(
        DevicesCharmUISession *this,
        unsigned int *dwFlags,
        _GUID *guidID)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = *(_QWORD *)&this->gap38;
  *dwFlags = *(_DWORD *)(v3 + 52);
  result = 0LL;
  *guidID = *(_GUID *)(v3 + 56);
  return result;
}
