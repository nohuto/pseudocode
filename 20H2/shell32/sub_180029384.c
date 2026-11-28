/*
 * XREFs of sub_180029384 @ 0x180029384
 * Callers:
 *     sub_180027BD8 @ 0x180027BD8 (sub_180027BD8.c)
 *     sub_180027CC8 @ 0x180027CC8 (sub_180027CC8.c)
 *     sub_180027DC4 @ 0x180027DC4 (sub_180027DC4.c)
 *     sub_180029A34 @ 0x180029A34 (sub_180029A34.c)
 *     sub_180301344 @ 0x180301344 (sub_180301344.c)
 *     sub_18030E548 @ 0x18030E548 (sub_18030E548.c)
 *     sub_180466FEC @ 0x180466FEC (sub_180466FEC.c)
 *     sub_18046D6AC @ 0x18046D6AC (sub_18046D6AC.c)
 * Callees:
 *     sub_180029470 @ 0x180029470 (sub_180029470.c)
 *     sub_1800294FC @ 0x1800294FC (sub_1800294FC.c)
 *     sub_1800295DC @ 0x1800295DC (sub_1800295DC.c)
 *     sub_18050E5B8 @ 0x18050E5B8 (sub_18050E5B8.c)
 */

__int64 __fastcall sub_180029384(PSRWLOCK SRWLock, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  __int64 Ptr_low; // rdx

  AcquireSRWLockExclusive(SRWLock);
  if ( HIDWORD(SRWLock[1].Ptr) )
    goto LABEL_5;
  LOBYTE(v4) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, v4);
  if ( inited < 0 )
    goto LABEL_10;
  inited = sub_1800295DC(SRWLock);
  if ( inited < 0 )
  {
LABEL_12:
    UnInitProcessPriv(&_ImageBase);
    goto LABEL_10;
  }
  v6 = TlsAlloc();
  LODWORD(SRWLock[2].Ptr) = v6;
  if ( v6 == -1 )
  {
    inited = -2147467259;
    sub_18050E5B8(SRWLock, LODWORD(SRWLock[7].Ptr));
    goto LABEL_12;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited < 0 )
    goto LABEL_21;
  inited = sub_1800294FC(SRWLock);
  if ( inited < 0 )
    UnInitThread();
  else
    ++HIDWORD(SRWLock[1].Ptr);
  if ( inited < 0 )
  {
LABEL_21:
    if ( !HIDWORD(SRWLock[1].Ptr) )
    {
      TlsFree((DWORD)SRWLock[2].Ptr);
      Ptr_low = LODWORD(SRWLock[7].Ptr);
      LODWORD(SRWLock[2].Ptr) = -1;
      sub_18050E5B8(SRWLock, Ptr_low);
      UnInitProcessPriv(&_ImageBase);
    }
  }
  else
  {
    sub_180029470(a2);
  }
LABEL_10:
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)inited;
}
