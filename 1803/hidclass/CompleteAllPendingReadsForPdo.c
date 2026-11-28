/*
 * XREFs of CompleteAllPendingReadsForPdo @ 0x1C00071B8
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 *     HidpRemoveCollectionPDO @ 0x1C002ABB8 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     DequeueInterruptReadIrp @ 0x1C000AB18 (DequeueInterruptReadIrp.c)
 */

__int64 **__fastcall CompleteAllPendingReadsForPdo(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // al
  __int64 Irp; // rax
  _QWORD *v8; // rdx
  __int64 ***v9; // rax
  __int64 *v10; // rbx
  __int64 **result; // rax
  __int64 *v12; // rax
  _IRP *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v17; // [rsp+58h] [rbp-8h]
  KIRQL v18; // [rsp+A0h] [rbp+40h]
  KIRQL v19; // [rsp+A8h] [rbp+48h]

  v2 = *(_QWORD *)(a1 + 64) + 32LL;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 112LL) + 336LL * *(unsigned int *)(a1 + 12);
  v17 = &v16;
  v16 = (__int64 *)&v16;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 32));
  v19 = v4;
  v5 = *(_QWORD **)(v3 + 16);
  if ( v5 != (_QWORD *)(v3 + 16) )
  {
    do
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v5 + 2);
      v18 = v6;
      if ( *(v5 - 5) == a1 )
      {
        while ( 1 )
        {
          Irp = DequeueInterruptReadIrp(v3, v5 - 7);
          if ( !Irp )
            break;
          v8 = v17;
          v9 = (__int64 ***)(Irp + 168);
          if ( *v17 != (__int64 *)&v16 )
            __fastfail(3u);
          v9[1] = v17;
          *v9 = &v16;
          *v8 = v9;
          v17 = (__int64 **)v9;
        }
        v6 = v18;
      }
      KeReleaseSpinLock(v5 + 2, v6);
      v5 = (_QWORD *)*v5;
    }
    while ( v5 != (_QWORD *)(v3 + 16) );
    v4 = v19;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 32), v4);
  while ( 1 )
  {
    v10 = v16;
    result = &v16;
    if ( v16 == (__int64 *)&v16 )
      break;
    if ( (__int64 **)v16[1] != &v16 || (v12 = (__int64 *)*v16, *(__int64 **)(*v16 + 8) != v16) )
      __fastfail(3u);
    v16 = (__int64 *)*v16;
    v13 = (_IRP *)(v10 - 21);
    v12[1] = (__int64)&v16;
    v13->IoStatus.Status = -1073741667;
    v14 = *(_QWORD *)(a1 + 64);
    v15 = *(_QWORD *)(v14 + 32);
    LOBYTE(v14) = 4;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v2 + 600),
      v14,
      5,
      12,
      (__int64)&WPP_57fce9534a0438ea68b6a9b092d5b160_Traceguids,
      v15,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      (char)v13,
      157);
    IofCompleteRequest(v13, 0);
  }
  return result;
}
