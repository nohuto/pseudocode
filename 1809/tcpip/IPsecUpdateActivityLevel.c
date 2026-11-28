/*
 * XREFs of IPsecUpdateActivityLevel @ 0x1C024CBC8
 * Callers:
 *     IPSecReceiveOffload @ 0x1C024C180 (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C024C230 (IPSecSendOffload.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00BB5CC (WfpGetTickCount.c)
 */

unsigned __int64 IPsecUpdateActivityLevel()
{
  unsigned __int64 result; // rax
  __int64 v1; // r9
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r10

  result = WfpGetTickCount();
  v2 = result - *(unsigned int *)(v1 + 888);
  v3 = result;
  if ( v2 >= 0x3E8 )
  {
    result = (unsigned int)_InterlockedExchange((volatile __int32 *)(v1 + 880), *(_DWORD *)(v1 + 880) >> (v2 / 0x3E8));
    _InterlockedExchange64((volatile __int64 *)(v1 + 888), v3 + 1000 * (v2 / 0x3E8) - v2);
  }
  return result;
}
