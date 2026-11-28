/*
 * XREFs of ?GetFlowParams@DevicesCharmUISession@@UEAAJPEAKPEAU_GUID@@@Z @ 0x180094C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::GetFlowParams(
        DevicesCharmUISession *this,
        unsigned int *a2,
        struct _GUID *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = *((_QWORD *)this + 7);
  *a2 = *(_DWORD *)(v3 + 52);
  result = 0LL;
  *a3 = *(struct _GUID *)(v3 + 56);
  return result;
}
