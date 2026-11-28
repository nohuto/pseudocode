/*
 * XREFs of IppFindMulticastSessionState @ 0x1C008A60C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0044A00 (IpNlpSetSessionInfo.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0089864 (IppCreateMulticastSessionStateComplete.c)
 *     IppProcessJoinRequest @ 0x1C008A0B0 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C01569E0 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0156B14 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0156BEC (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0156CC4 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0156D68 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0156E60 (IppProcessUnblockSource.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

_QWORD *__fastcall IppFindMulticastSessionState(__int64 a1, __int64 a2, const void *a3, int a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  unsigned __int16 v8; // r14
  __int64 v10; // rdx

  v4 = (_QWORD *)(a1 + 88);
  v5 = *(_QWORD **)(a1 + 88);
  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v5 == v4 )
      return 0LL;
    v10 = v5[7];
    if ( (!a4 || a4 == *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL)) && !memcmp(a3, **(const void ***)(v10 + 16), v8) )
      break;
    v5 = (_QWORD *)*v5;
  }
  return v5;
}
