/*
 * XREFs of CompleteAllPendingReadsForPdo @ 0x1C001518C
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 *     HidpRemoveCollectionPDO @ 0x1C0035F60 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     DequeueInterruptReadIrp @ 0x1C0005850 (DequeueInterruptReadIrp.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005F50 (WPP_RECORDER_SF_qdqqd.c)
 */

__int64 *__fastcall CompleteAllPendingReadsForPdo(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // al
  _QWORD *Irp; // rax
  _QWORD *v8; // rdx
  __int64 ***v9; // rax
  __int64 *result; // rax
  __int64 *v11; // rcx
  _IRP *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v16; // [rsp+58h] [rbp-8h]
  KIRQL v17; // [rsp+A0h] [rbp+40h]
  KIRQL v18; // [rsp+A8h] [rbp+48h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(v2 + 184) + 400LL * *(unsigned int *)(a1 + 12);
  v16 = &v15;
  v15 = (__int64 *)&v15;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 32));
  v18 = v4;
  v5 = *(_QWORD **)(v3 + 16);
  if ( v5 != (_QWORD *)(v3 + 16) )
  {
    do
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v5 + 2);
      v17 = v6;
      if ( *(v5 - 5) == a1 )
      {
        while ( 1 )
        {
          Irp = DequeueInterruptReadIrp(v3, (__int64)(v5 - 7));
          if ( !Irp )
            break;
          v8 = v16;
          v9 = (__int64 ***)(Irp + 21);
          if ( *v16 != (__int64 *)&v15 )
LABEL_16:
            __fastfail(3u);
          v9[1] = v16;
          *v9 = &v15;
          *v8 = v9;
          v16 = (__int64 **)v9;
        }
        v6 = v17;
      }
      KeReleaseSpinLock(v5 + 2, v6);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != (_QWORD *)(v3 + 16) );
    v4 = v18;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 32), v4);
  while ( 1 )
  {
    result = v15;
    if ( v15 == (__int64 *)&v15 )
      return result;
    if ( (__int64 **)v15[1] != &v15 )
      goto LABEL_16;
    v11 = (__int64 *)*v15;
    if ( *(__int64 **)(*v15 + 8) != v15 )
      goto LABEL_16;
    v15 = (__int64 *)*v15;
    v12 = (_IRP *)(result - 21);
    v11[1] = (__int64)&v15;
    *((_DWORD *)result - 30) = -1073741667;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_QWORD *)(a1 + 64);
      v14 = *(_QWORD *)(v13 + 32);
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(v2 + 704),
        v13,
        5,
        12,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        v14,
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        (char)v12,
        157);
    }
    IofCompleteRequest(v12, 0);
  }
}
