/*
 * XREFs of TcpSynTcbReceive @ 0x1C014B6B0
 * Callers:
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0025C40 (InetInspectReceiveTcpDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C002BFDC (TcpNetBufferListChainDelay.c)
 *     TcpValidateSynOptions @ 0x1C003E8A8 (TcpValidateSynOptions.c)
 *     TcpResetSend @ 0x1C009054C (TcpResetSend.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0145764 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C014670C (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C014B1C8 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
{
  char v5; // bp
  int v8; // edi
  int v9; // r12d
  __int64 v10; // r13
  char v11; // si
  __int64 v12; // rcx
  unsigned __int32 v13; // r15d
  __int64 v14; // rbp
  __int64 v15; // rdx
  int v16; // ecx
  char v17; // al
  KSPIN_LOCK *v18; // rcx
  int v19; // eax
  char v20; // dl
  __int64 v21; // rax
  __int64 v22; // rcx
  PSLIST_ENTRY v23; // rdx
  __int64 *v24; // rdi
  _QWORD *v25; // rcx
  __int64 v27; // [rsp+38h] [rbp-A0h]
  unsigned int v28; // [rsp+48h] [rbp-90h]
  __int64 v29; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v30; // [rsp+58h] [rbp-80h]
  _QWORD v31[15]; // [rsp+60h] [rbp-78h] BYREF
  int v33; // [rsp+E8h] [rbp+10h]
  unsigned __int32 v34; // [rsp+F0h] [rbp+18h]

  v5 = *(_BYTE *)(a2 + 130);
  while ( 1 )
  {
    v33 = 1;
    memset(v31, 0, 0x28uLL);
    v8 = 0;
    v9 = 0;
    v10 = *(_QWORD *)(*a3 + 72);
    v11 = *(_BYTE *)(v10 + 13);
    v34 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    v12 = *(_QWORD *)(*a3 + 8);
    v13 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    if ( *(_WORD *)(v12 + 320) )
      v9 = *(_DWORD *)(v12 + 328);
    if ( (v5 & 0x20) != 0 )
    {
      TcpValidateSynOptions(v10, v31);
      v14 = v31[3];
      if ( v31[3] )
        v8 = _byteswap_ulong(*(_DWORD *)(v31[3] + 2LL)) - v9;
    }
    else
    {
      v14 = v31[3];
    }
    v15 = *(_QWORD *)(a2 + 96);
    if ( v15 )
    {
      v33 = InetInspectReceiveTcpDatagram(
              a2,
              v15,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 124),
              *(_WORD *)(a2 + 126),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v33 & 0xFFFFFFFD) == 0 )
      {
LABEL_30:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_41;
      }
    }
    v16 = *(_DWORD *)(a2 + 136);
    v17 = v11 & 4;
    if ( v13 == v16 )
      break;
    if ( v17 )
      goto LABEL_30;
    if ( SynAttackInProgress && (v11 & 0x17) == 2 && v13 == v16 - 1 )
    {
      v18 = (KSPIN_LOCK *)a2;
    }
    else
    {
      if ( (v11 & 0x17) != 2 )
      {
        if ( (v11 & 2) == 0 )
          goto LABEL_30;
        v18 = (KSPIN_LOCK *)a2;
LABEL_19:
        KeReleaseSpinLockFromDpcLevel(v18);
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C020AAB0);
        goto LABEL_41;
      }
      v19 = v16 - 1;
      v18 = (KSPIN_LOCK *)a2;
      if ( v13 == v19 )
        goto LABEL_19;
    }
    TcpRetransmitSynTcbSend((__int64)v18, v15);
LABEL_41:
    if ( v33 != 2 )
    {
      v24 = (__int64 *)*a3;
      if ( v33 )
      {
        TcpNetBufferListChainDelay(v24[1], v24[1], *a5);
        v24[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *v24, 0, 0);
      }
    }
    v25 = *(_QWORD **)*a3;
    *a3 = (__int64)v25;
    if ( v25 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v5 = *(_BYTE *)(a2 + 130);
    if ( (v5 & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return TcpDereferenceSynTcb(a2);
    }
  }
  v20 = v17 == 0;
  if ( ((v17 == 0) & (*(_BYTE *)(a2 + 130) >> 5)) != 0
    && v14
    && a5[1] - *(_DWORD *)(a2 + 148) <= 0x7B98A000
    && v8 - *(_DWORD *)(a2 + 144) < 0 )
  {
    goto LABEL_30;
  }
  if ( (v11 & 6) != 0 )
  {
    if ( *(_BYTE *)(a2 + 128) == 2 )
    {
      ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
      --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
    }
LABEL_38:
    TcpCloseSynTcb(a2, v20, 2u);
    goto LABEL_41;
  }
  if ( (v11 & 0x10) == 0 )
    goto LABEL_30;
  if ( v34 != *(_DWORD *)(a2 + 132) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
    TcpResetSend(
      0,
      v10,
      a1,
      *(_QWORD *)(*a3 + 32),
      *(_QWORD *)(*a3 + 24),
      *(_DWORD *)(*a3 + 20),
      *(_BYTE *)(*a3 + 16) & 1,
      4);
    goto LABEL_41;
  }
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v21 = TcpInspectListenerReceive(*(_QWORD **)(a2 + 88), v10, a1, a3, (_SLIST_ENTRY *)(a2 + 168));
    *(_QWORD *)(a2 + 96) = v21;
    if ( !v21 )
    {
      if ( *(_BYTE *)(a2 + 128) == 2 )
      {
        ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
      }
      v20 = 1;
      goto LABEL_38;
    }
  }
  v30 = *(_SLIST_ENTRY **)(a2 + 56);
  v29 = *(_QWORD *)(a2 + 32);
  v28 = *(_DWORD *)(a2 + 120);
  v22 = *(_QWORD *)(a2 + 88);
  v27 = *(_QWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 140) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 163);
  v23 = TcpCreateAndAcceptTcb(v22, a1, a2, 0LL, 0LL, 0LL, 0LL, v27, (__int128 *)(a2 + 104), v28, v29, v30);
  if ( !v23 )
    goto LABEL_41;
  TcpTcbReceive(a1, (__int64)v23, (_QWORD **)a3, a4, a5, (_QWORD *)*a3);
  return TcpDereferenceSynTcb(a2);
}
