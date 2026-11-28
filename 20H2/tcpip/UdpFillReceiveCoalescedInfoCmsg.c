/*
 * XREFs of UdpFillReceiveCoalescedInfoCmsg @ 0x1C011E7FC
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C002BC00 (UdpCreateMessageIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpFillReceiveCoalescedInfoCmsg(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  int v5; // ecx

  v3 = *a2;
  if ( *a3 >= 0x18u )
  {
    result = *(_QWORD *)(a1 + 8);
    v5 = *(unsigned __int16 *)(result + 282);
    if ( (_WORD)v5 )
    {
      result = (unsigned int)UroDisabledMask;
      if ( !UroDisabledMask )
      {
        result = (unsigned int)(*a3 - 24);
        *(_DWORD *)(v3 + 8) = 17;
        *(_DWORD *)(v3 + 12) = 3;
        *(_QWORD *)v3 = 20LL;
        *(_DWORD *)(v3 + 16) = v5;
        *a2 += 24LL;
        *a3 = result;
      }
    }
  }
  return result;
}
