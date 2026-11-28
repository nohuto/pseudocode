/*
 * XREFs of HidpDistributeInterruptReport @ 0x1C000AB00
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 * Callees:
 *     HidpProcessInterruptReport @ 0x1C00055C4 (HidpProcessInterruptReport.c)
 *     WPP_RECORDER_SF_qdLLiiIIIIIIIII @ 0x1C000FFE4 (WPP_RECORDER_SF_qdLLiiIIIIIIIII.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C0016FF0 (HidpProcessInterruptReportForCollection.c)
 */

__int64 **__fastcall HidpDistributeInterruptReport(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, char a5)
{
  _QWORD *v5; // r15
  char v6; // bp
  unsigned int v7; // esi
  KIRQL v10; // al
  __int64 v11; // r8
  __int64 *v12; // r14
  int v13; // r12d
  __int64 *v14; // rbx
  __int16 v15; // dx
  _QWORD *v16; // rcx
  __int64 ***v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 **result; // rax
  __int64 *v23; // rax
  int v24; // [rsp+20h] [rbp-D8h]
  char v25; // [rsp+48h] [rbp-B0h]
  __int64 v26; // [rsp+A0h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A8h] [rbp-50h]
  __int64 *v28; // [rsp+B0h] [rbp-48h] BYREF
  __int64 **v29; // [rsp+B8h] [rbp-40h]
  KIRQL v31; // [rsp+108h] [rbp+10h]

  v5 = a1;
  v6 = 0;
  v7 = a4;
  v29 = &v28;
  v28 = (__int64 *)&v28;
  SpinLock = (PKSPIN_LOCK)(a2 + 32);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 32));
  v12 = (__int64 *)(a2 + 16);
  v13 = *(_DWORD *)(a2 + 312);
  v14 = *(__int64 **)(a2 + 16);
  v31 = v10;
  if ( v14 == (__int64 *)(a2 + 16) && *(_WORD *)(a2 + 8) == 1 )
  {
    v15 = *(_WORD *)(a2 + 10);
    if ( v15 == 6 || v15 == 7 )
    {
      HidpProcessInterruptReportForCollection(a2, a3, v7);
      v14 = (__int64 *)*v12;
    }
  }
  if ( v14 != v12 )
  {
    do
    {
      v26 = 0LL;
      if ( (!v13 || *((_BYTE *)v14 + 62)) && (!a5 || *((_DWORD *)v14 + 17) == RtlGetActiveConsoleId()) )
      {
        HidpProcessInterruptReport(a2, (__int64)(v14 - 7), a3, a4, &v26);
        if ( v26 )
        {
          v16 = v29;
          v17 = (__int64 ***)(v26 + 168);
          if ( *v29 != (__int64 *)&v28 )
LABEL_30:
            __fastfail(3u);
          *(_QWORD *)(v26 + 176) = v29;
          *v17 = &v28;
          ++v6;
          *v16 = v17;
          v29 = (__int64 **)v17;
        }
      }
      v14 = (__int64 *)*v14;
    }
    while ( v14 != v12 );
    LOBYTE(v7) = a4;
    v5 = a1;
  }
  v18 = *(_QWORD *)(a2 + 336);
  *(_QWORD *)(a2 + 336) = MEMORY[0xFFFFF78000000014];
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 352));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 360));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 376));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 368));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 392));
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 332), 0, 0) )
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 384));
  v19 = *(_QWORD *)(a2 + 344);
  if ( v19 && (v11 = *(_QWORD *)(a2 + 336), v11 - v19 < 50000000) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v19) = 5;
      WPP_RECORDER_SF_qdLLiiIIIIIIIII(
        v5[86],
        v19,
        v11,
        20,
        v24,
        *v5,
        *(_DWORD *)a2,
        v6,
        v7,
        v11,
        v18,
        v5[247],
        v5[248],
        v5[249],
        v5[250],
        *(_QWORD *)(a2 + 352),
        *(_QWORD *)(a2 + 360),
        *(_QWORD *)(a2 + 368),
        *(_QWORD *)(a2 + 376),
        *(_QWORD *)(a2 + 384));
    }
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 336);
    *(_QWORD *)(a2 + 344) = v20;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = v20;
      LOBYTE(v20) = 4;
      WPP_RECORDER_SF_qdLLiiIIIIIIIII(
        v5[86],
        v20,
        v11,
        21,
        v24,
        *v5,
        *(_DWORD *)a2,
        v6,
        v7,
        v25,
        v18,
        v5[247],
        v5[248],
        v5[249],
        v5[250],
        *(_QWORD *)(a2 + 352),
        *(_QWORD *)(a2 + 360),
        *(_QWORD *)(a2 + 368),
        *(_QWORD *)(a2 + 376),
        *(_QWORD *)(a2 + 384));
    }
  }
  KeReleaseSpinLock(SpinLock, v31);
  while ( 1 )
  {
    v21 = v28;
    result = &v28;
    if ( v28 == (__int64 *)&v28 )
      return result;
    if ( (__int64 **)v28[1] != &v28 )
      goto LABEL_30;
    v23 = (__int64 *)*v28;
    if ( *(__int64 **)(*v28 + 8) != v28 )
      goto LABEL_30;
    v28 = (__int64 *)*v28;
    v23[1] = (__int64)&v28;
    IofCompleteRequest((PIRP)(v21 - 21), 6);
  }
}
