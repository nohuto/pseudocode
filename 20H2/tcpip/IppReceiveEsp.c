/*
 * XREFs of IppReceiveEsp @ 0x1C017A438
 * Callers:
 *     IppReceiveEspList @ 0x1C017A570 (IppReceiveEspList.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0074F64 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardReceivedPackets @ 0x1C007EA44 (IppDiscardReceivedPackets.c)
 *     IppReceiveEspNbl @ 0x1C017A5DC (IppReceiveEspNbl.c)
 */

__int64 __fastcall IppReceiveEsp(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 result; // rax
  _DWORD *v5; // r14

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL), 5, a1, 0LL) )
      IppSendErrorListForDiscardReason(0, (char *)v3, (_QWORD *)a1, 5, 0);
    result = *(_QWORD *)(a1 + 8);
    if ( result )
      *(_DWORD *)(result + 140) = -1073741285;
    goto LABEL_11;
  }
  v5 = (_DWORD *)(a1 + 44);
  IppReceiveEspNbl(
    v2,
    *(unsigned __int16 *)(v3 + 28),
    *(_DWORD *)(v3 + 24),
    *(_QWORD *)(a1 + 256),
    *(_QWORD *)(a1 + 240),
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
    a1 + 48,
    a1 + 282,
    a1 + 44);
  result = *(unsigned int *)(v2 + 140);
  if ( (_DWORD)result && (_DWORD)result != 261 )
  {
LABEL_11:
    *(_DWORD *)(a1 + 44) = 59;
    return result;
  }
  if ( !*v5 || (result = (unsigned int)(*v5 - 43), (unsigned int)result <= 1) )
  {
    result = IppDiscardReceivedPackets(v3, 6, a1, 0LL);
    *(_DWORD *)(v2 + 140) = -1073741285;
    goto LABEL_11;
  }
  return result;
}
