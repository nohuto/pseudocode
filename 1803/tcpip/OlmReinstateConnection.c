/*
 * XREFs of OlmReinstateConnection @ 0x1C0103318
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     CleanupConnectionBlock @ 0x1C010013C (CleanupConnectionBlock.c)
 *     GetAfInfoForOcb @ 0x1C01002BC (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C010041C (IsAfActiveForOcb.c)
 *     McTemplateK0qqqqpq @ 0x1C0100444 (McTemplateK0qqqqpq.c)
 *     OlmUpdateStatistics @ 0x1C0103C84 (OlmUpdateStatistics.c)
 */

bool __fastcall OlmReinstateConnection(__int64 a1, int a2, bool *a3, _DWORD *a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v6; // rbx
  int v9; // r12d
  __int64 v10; // rsi
  bool v11; // r12
  __int64 AfInfoForOcb; // r13
  unsigned __int128 v13; // rax
  unsigned __int64 MicrosecondCount; // rcx
  int v15; // r9d
  __int64 v16; // rax
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rdx
  bool result; // al
  int v21; // [rsp+28h] [rbp-90h]
  char v22; // [rsp+30h] [rbp-88h]
  unsigned int LockArray_high; // [rsp+50h] [rbp-68h]
  GUID v24; // [rsp+60h] [rbp-58h] BYREF

  v6 = *(_QWORD *)(a1 + 704);
  v9 = *(_DWORD *)(v6 + 80);
  v10 = *(_QWORD *)(v6 + 56);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a4 = *(_DWORD *)(v6 + 64);
  *a5 = 0;
  *a3 = (*(_DWORD *)(v6 + 80) & 0x4000) != 0;
  v11 = (v9 & 0x800) != 0;
  *(_DWORD *)(v6 + 80) &= 0xFFFFAFFB;
  *(_WORD *)(v6 + 84) = 0;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 24));
  AfInfoForOcb = GetAfInfoForOcb(v6);
  --*(_DWORD *)(AfInfoForOcb + 40);
  OlmUpdateStatistics(0LL, v10, 0LL);
  if ( !*(_DWORD *)(AfInfoForOcb + 40) && !IsAfActiveForOcb(v6) )
    KeSetEvent((PRKEVENT)(AfInfoForOcb + 16), 0, 0);
  if ( a2 == -1073741670 )
  {
    *(_DWORD *)(v10 + 344) = *(_DWORD *)(v10 + 72) + *(_DWORD *)(v10 + 128);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    v13 = MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    *(_DWORD *)(v10 + 348) = MicrosecondCount / 0x3E8;
  }
  else if ( a2 == -1073741637 )
  {
    *(_DWORD *)(v10 + 308) &= 0xFFFFFFF3;
    *(_DWORD *)(v10 + 168) |= 4u;
  }
  if ( *(_DWORD *)(v6 + 16) == 3 )
    --*(_DWORD *)(v10 + 336);
  *(_DWORD *)(v6 + 16) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
  {
    v15 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)v24.Data4 = 0LL;
    v22 = *(_DWORD *)(a1 + 344);
    v21 = *(_DWORD *)(a1 + 128);
    *(_QWORD *)&v24.Data1 = a1;
    McTemplateK0qqqqpq(&MICROSOFT_TCPIP_PROVIDER_Context, *((__int64 *)&v13 + 1), &v24, v15, 0, v21, v22, a1, a2);
  }
  v16 = *(_QWORD *)(a1 + 704);
  *(_QWORD *)(v16 + 32) = 0LL;
  *a6 = *(_QWORD *)(v16 + 24);
  v17 = *(_DWORD *)(v6 + 80);
  if ( (v17 & 1) != 0 || (*(_BYTE *)(a1 + 620) & 8) != 0 || (v17 & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 24));
    if ( (*(_DWORD *)(v6 + 80) & 0x800000) != 0 )
      *a5 |= 1u;
    CleanupConnectionBlock(v6);
  }
  else
  {
    v18 = (__int64 *)(v10 + 424);
    *(_DWORD *)(v6 + 96) = 2;
    v19 = *(_QWORD *)(v10 + 424);
    if ( *(_QWORD *)(v19 + 8) != v10 + 424 )
      __fastfail(3u);
    *(_QWORD *)v6 = v19;
    *(_QWORD *)(v6 + 8) = v18;
    *(_QWORD *)(v19 + 8) = v6;
    *v18 = v6;
    ++*(_DWORD *)(v10 + 440);
    *(_QWORD *)(v6 + 104) = v18;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 24));
  }
  *(_WORD *)(a1 + 120) &= ~0x40u;
  result = v11;
  *(_DWORD *)(a1 + 620) &= ~2u;
  return result;
}
