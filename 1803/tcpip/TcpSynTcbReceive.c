/*
 * XREFs of TcpSynTcbReceive @ 0x1C010F3C8
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     TcpResetSend @ 0x1C008ED0C (TcpResetSend.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C01056F4 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C01065C4 (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C010EADC (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C010F084 (TcpInspectListenerReceive.c)
 *     TcpValidateSynOptions @ 0x1C010FA80 (TcpValidateSynOptions.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, unsigned int *a5)
{
  char v5; // bp
  int v8; // edi
  int v9; // r12d
  __int64 v10; // r13
  char v11; // si
  __int64 v12; // rcx
  unsigned __int32 v13; // r15d
  __int64 v14; // rbp
  KSPIN_LOCK *v15; // rdx
  int v16; // ecx
  char v17; // al
  __int64 v18; // rcx
  int v19; // eax
  char v20; // dl
  KSPIN_LOCK *v21; // rax
  __int64 v22; // rcx
  PSLIST_ENTRY v23; // rdx
  __int64 *v24; // rdi
  __int64 v25; // rcx
  void *v27; // [rsp+38h] [rbp-A0h]
  int v28; // [rsp+48h] [rbp-90h]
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
    v15 = *(KSPIN_LOCK **)(a2 + 96);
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
LABEL_31:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        goto LABEL_42;
      }
    }
    v16 = *(_DWORD *)(a2 + 136);
    v17 = v11 & 4;
    if ( v13 != v16 )
    {
      if ( v17 )
        goto LABEL_31;
      if ( SynAttackInProgress && (v11 & 0x17) == 2 && v13 == v16 - 1 )
      {
        v18 = a2;
LABEL_16:
        TcpRetransmitSynTcbSend(v18, (__int64)v15);
        goto LABEL_42;
      }
      if ( (v11 & 0x17) == 2 )
      {
        v19 = v16 - 1;
        v18 = a2;
        if ( v13 != v19 )
          goto LABEL_16;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
        if ( (v11 & 2) == 0 )
          goto LABEL_42;
      }
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C01E9D30);
      goto LABEL_42;
    }
    v20 = v17 == 0;
    if ( ((v17 == 0) & (*(_BYTE *)(a2 + 130) >> 5)) != 0
      && v14
      && a5[1] - *(_DWORD *)(a2 + 148) <= 0x7B98A000
      && v8 - *(_DWORD *)(a2 + 144) < 0 )
    {
      goto LABEL_31;
    }
    if ( (v11 & 6) != 0 )
    {
      if ( *(_BYTE *)(a2 + 128) == 2 )
      {
        ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
      }
LABEL_39:
      TcpCloseSynTcb(a2, v20, 2u);
      goto LABEL_42;
    }
    if ( (v11 & 0x10) == 0 )
      goto LABEL_31;
    if ( v34 != *(_DWORD *)(a2 + 132) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      TcpResetSend(
        v10,
        (_QWORD *)a1,
        *(_QWORD *)(*a3 + 32),
        *(_QWORD *)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_42;
    }
    if ( !*(_QWORD *)(a2 + 96) )
    {
      v21 = TcpInspectListenerReceive(*(_QWORD *)(a2 + 88), v10, a1, a3, (_SLIST_ENTRY *)(a2 + 168));
      *(_QWORD *)(a2 + 96) = v21;
      if ( !v21 )
      {
        if ( *(_BYTE *)(a2 + 128) == 2 )
        {
          ++*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
          --*(_DWORD *)(((unsigned __int64)*a5 << 7) + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 52);
        }
        v20 = 1;
        goto LABEL_39;
      }
    }
    v30 = *(_SLIST_ENTRY **)(a2 + 56);
    v29 = *(_QWORD *)(a2 + 32);
    v28 = *(_DWORD *)(a2 + 120);
    v22 = *(_QWORD *)(a2 + 88);
    v27 = *(void **)(a2 + 80);
    *(_DWORD *)(a2 + 140) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 163);
    v23 = TcpCreateAndAcceptTcb(v22, a1, a2, 0LL, 0LL, 0LL, 0LL, v27, a2 + 104, v28, v29, v30);
    if ( v23 )
      break;
LABEL_42:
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
    v25 = *(_QWORD *)*a3;
    *a3 = v25;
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
  TcpTcbReceive(a1, (__int64)v23, a3, a4, a5, *a3);
  return TcpDereferenceSynTcb(a2);
}
