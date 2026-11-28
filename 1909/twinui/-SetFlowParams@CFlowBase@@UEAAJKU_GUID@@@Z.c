/*
 * XREFs of ?SetFlowParams@CFlowBase@@UEAAJKU_GUID@@@Z @ 0x180094C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::SetFlowParams(CFlowBase *this, int a2, struct _GUID *a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  v3 = (__int128)*a3;
  *((_DWORD *)this + 5) = a2;
  result = 0LL;
  *(_OWORD *)((char *)this + 24) = v3;
  return result;
}
