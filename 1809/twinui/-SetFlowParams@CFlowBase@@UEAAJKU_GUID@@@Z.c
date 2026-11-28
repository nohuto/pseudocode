/*
 * XREFs of ?SetFlowParams@CFlowBase@@UEAAJKU_GUID@@@Z @ 0x180096830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::SetFlowParams(CFlowBase *this, int a2, struct _GUID *a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 5) = a2;
  result = 0LL;
  *(struct _GUID *)((char *)this + 24) = *a3;
  return result;
}
