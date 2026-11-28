/*
 * XREFs of BuildSelectConfigUrb @ 0x1C0009D20
 * Callers:
 *     ParentSelectConfiguration @ 0x1C0026890 (ParentSelectConfiguration.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

unsigned __int16 *__fastcall BuildSelectConfigUrb(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned __int16 *v5; // rdi
  __int16 v6; // bx
  __int64 v8; // r12
  unsigned __int16 v10; // si
  unsigned __int16 v11; // r8
  unsigned __int16 *PoolWithTag; // rax
  unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // r10
  _BYTE *v16; // r9
  __int64 v17; // rcx
  unsigned __int16 v18; // r8
  _DWORD *v19; // rax

  v5 = 0LL;
  v6 = 0;
  v8 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 1, 46, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
  }
  v10 = 40;
  v11 = 0;
  if ( a4 )
  {
    while ( 1 )
    {
      LODWORD(a2) = *(unsigned __int8 *)(*(_QWORD *)(a3 + 16LL * v11) + 4LL);
      LOWORD(a2) = 24 * (a2 + 1);
      if ( v10 > 0xFFFF - (unsigned __int16)a2 )
        break;
      v10 += a2;
      *(_QWORD *)(a3 + 16LL * v11 + 8) = 0LL;
      ++v6;
      if ( ++v11 >= a4 )
        goto LABEL_6;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 8, 47, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
    }
    return 0LL;
  }
  else
  {
LABEL_6:
    if ( v6 == *(unsigned __int8 *)(v8 + 4) )
    {
      PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                          (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                          v10,
                                          0x43627355u);
      v5 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v10);
        v14 = v5 + 20;
        v15 = 0;
        if ( a4 )
        {
          while ( 1 )
          {
            v16 = *(_BYTE **)(a3 + 16LL * v15);
            v17 = (unsigned __int8)v16[4];
            v18 = 24 * (v17 + 1);
            if ( &v14[v18 / 2u] > (unsigned __int16 *)((char *)v5 + v10) )
              break;
            *((_BYTE *)v14 + 2) = v16[2];
            *((_BYTE *)v14 + 3) = v16[3];
            *((_DWORD *)v14 + 4) = v17;
            if ( (_DWORD)v17 )
            {
              v19 = v14 + 22;
              do
              {
                *(v19 - 1) = -1;
                *v19 = 0;
                v19 += 6;
                --v17;
              }
              while ( v17 );
            }
            ++v15;
            *v14 = v18;
            v14 = (unsigned __int16 *)((char *)v14 + v18);
            if ( v15 >= a4 )
              goto LABEL_19;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v14) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              (_DWORD)v14,
              8,
              49,
              (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
          }
          ExFreePoolWithTag(v5, 0x43627355u);
          return 0LL;
        }
        else
        {
LABEL_19:
          *v5 = v10;
          v5[1] = 0;
          *((_QWORD *)v5 + 3) = v8;
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 8, 48, (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
    }
    return v5;
  }
}
