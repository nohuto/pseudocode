/*
 * XREFs of sub_14000600C @ 0x14000600C
 * Callers:
 *     sub_140005F80 @ 0x140005F80 (sub_140005F80.c)
 * Callees:
 *     sub_140004A00 @ 0x140004A00 (sub_140004A00.c)
 *     sub_140005DA4 @ 0x140005DA4 (sub_140005DA4.c)
 *     sub_140006140 @ 0x140006140 (sub_140006140.c)
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 *     sub_140009B98 @ 0x140009B98 (sub_140009B98.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 *     sub_140051C34 @ 0x140051C34 (sub_140051C34.c)
 */

void __fastcall sub_14000600C(RTL_SRWLOCK *pv, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 Ptr; // rdi
  int v9; // eax
  char v10; // si
  RTL_SRWLOCK *v11; // rsi
  char *v12; // rbp
  PTP_TIMER *v13; // rdi
  PTP_TIMER ThreadpoolTimer; // rbx
  PVOID v15; // rcx
  __int64 v16; // rbp
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  if ( LOBYTE(pv->Ptr) )
  {
    Ptr = (__int64)pv[3].Ptr;
    if ( Ptr )
      goto LABEL_3;
    if ( !pv[2].Ptr )
    {
      v15 = pv[1].Ptr;
      v17 = 0LL;
      if ( (int)sub_1400066B0(v15, &v17) >= 0 && !pv[2].Ptr )
        pv[2].Ptr = v17;
    }
    v16 = ((__int64)pv[2].Ptr + 32) & -(__int64)(pv[2].Ptr != 0LL);
    AcquireSRWLockExclusive(pv + 4);
    Ptr = (__int64)pv[3].Ptr;
    if ( !Ptr )
    {
      pv[3].Ptr = (PVOID)v16;
      Ptr = v16;
    }
    if ( pv != (RTL_SRWLOCK *)-32LL )
    {
      ReleaseSRWLockExclusive(pv + 4);
      Ptr = (__int64)pv[3].Ptr;
    }
    if ( Ptr )
    {
LABEL_3:
      if ( a3 == 254 )
      {
        sub_140005DA4((PSRWLOCK)Ptr);
        v10 = 1;
      }
      else
      {
        if ( a3 >= 0xC8 && ((int)a3 < 256 || a3 >= 0x200) )
          return;
        AcquireSRWLockExclusive((PSRWLOCK)Ptr);
        if ( a3 <= 7 && (v9 = 204, _bittest(&v9, a3)) || a3 - 256 <= 0x7F )
        {
          sub_140004A00(Ptr + 8, a3, a2);
          v10 = *(_BYTE *)(Ptr + 64);
        }
        else
        {
          v10 = sub_140051C34(Ptr + 72, a3, a2, a4);
        }
        ReleaseSRWLockExclusive((PSRWLOCK)Ptr);
      }
      if ( v10 && !(unsigned __int8)sub_14002BC38() )
      {
        v11 = pv + 4;
        AcquireSRWLockExclusive(pv + 4);
        v12 = (char *)&pv[8].Ptr + 1;
        v13 = (PTP_TIMER *)&pv[6];
        if ( !BYTE1(pv[8].Ptr) )
        {
          if ( !*v13 )
          {
            ThreadpoolTimer = CreateThreadpoolTimer(pfnti, pv, 0LL);
            if ( *v13 )
              sub_140009B98(*v13);
            *v13 = ThreadpoolTimer;
          }
          sub_140006140(v13, v12, 300000LL);
        }
        if ( v11 )
          ReleaseSRWLockExclusive(v11);
      }
    }
  }
}
