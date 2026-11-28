/*
 * XREFs of IppReceiveEsp @ 0x1C01947F0
 * Callers:
 *     IppReceiveEspList @ 0x1C0194930 (IppReceiveEspList.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C007A9C0 (IppDiscardReceivedPackets.c)
 *     IppSendErrorForDiscardReason @ 0x1C00E4794 (IppSendErrorForDiscardReason.c)
 *     IppCopyEncryptedPayload @ 0x1C00E497C (IppCopyEncryptedPayload.c)
 *     IppReceiveEspNbl @ 0x1C0194998 (IppReceiveEspNbl.c)
 */

__int64 __fastcall IppReceiveEsp(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned __int8 v6; // cl
  int v7; // r9d
  __int64 result; // rax
  _DWORD *v9; // r14

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 192);
  v4 = *(_QWORD *)(v1 + 8);
  v5 = *(_QWORD *)(v3 + 40);
  if ( *(_DWORD *)(v4 + 24) < 8u )
  {
    if ( !(unsigned int)IppDiscardReceivedPackets(*(_QWORD *)(v3 + 40), 5, a1, 0LL) )
      IppSendErrorForDiscardReason(v6, (char *)v5, a1, v7);
    result = *(_QWORD *)(a1 + 8);
    if ( !result )
      goto LABEL_13;
    goto LABEL_5;
  }
  if ( (int)IppCopyEncryptedPayload(a1, v4) < 0 )
  {
    result = *(_QWORD *)(a1 + 8);
LABEL_5:
    *(_DWORD *)(result + 140) = -1073741285;
LABEL_13:
    *(_DWORD *)(a1 + 44) = 59;
    return result;
  }
  v9 = (_DWORD *)(a1 + 44);
  IppReceiveEspNbl(
    v1,
    *(unsigned __int16 *)(v5 + 28),
    *(_DWORD *)(v5 + 24),
    *(_QWORD *)(a1 + 256),
    *(_QWORD *)(a1 + 240),
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 16LL,
    a1 + 48,
    a1 + 282,
    a1 + 44);
  result = *(unsigned int *)(v1 + 140);
  if ( (_DWORD)result && (_DWORD)result != 261 )
    goto LABEL_13;
  if ( !*v9 || (result = (unsigned int)(*v9 - 43), (unsigned int)result <= 1) )
  {
    result = IppDiscardReceivedPackets(v5, 6, a1, 0LL);
    *(_DWORD *)(v1 + 140) = -1073741285;
    goto LABEL_13;
  }
  return result;
}
