/*
 * XREFs of HidpDistributeInterruptReport @ 0x1C00033B0
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 * Callees:
 *     HidpProcessInterruptReport @ 0x1C0002608 (HidpProcessInterruptReport.c)
 *     WPP_RECORDER_SF_qdLLiiI @ 0x1C00035E4 (WPP_RECORDER_SF_qdLLiiI.c)
 *     HidpProcessInterruptReportForCollection @ 0x1C0014F08 (HidpProcessInterruptReportForCollection.c)
 */

__int64 **__fastcall HidpDistributeInterruptReport(_QWORD *a1, __int64 a2, const void *a3, unsigned int a4, char a5)
{
  unsigned int v6; // ebp
  char v8; // r14
  char v9; // r15
  __int64 **v10; // rsi
  __int64 *v11; // rdi
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r10
  int v17; // r9d
  __int64 *v18; // rcx
  __int64 **result; // rax
  _QWORD *v20; // rcx
  __int64 ***v21; // rax
  __int64 *v22; // rax
  __int16 v23; // dx
  int v24; // [rsp+20h] [rbp-98h]
  char v25; // [rsp+48h] [rbp-70h]
  char v26; // [rsp+50h] [rbp-68h]
  char v27; // [rsp+58h] [rbp-60h]
  int v28; // [rsp+60h] [rbp-58h]
  __int64 v29; // [rsp+68h] [rbp-50h] BYREF
  __int64 *v30; // [rsp+70h] [rbp-48h] BYREF
  __int64 **v31; // [rsp+78h] [rbp-40h]
  KIRQL v32; // [rsp+C8h] [rbp+10h]

  v31 = &v30;
  v6 = a4;
  v30 = (__int64 *)&v30;
  v8 = 0;
  v9 = 1;
  v10 = (__int64 **)(a2 + 16);
  v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 32));
  v11 = *v10;
  v12 = *(_DWORD *)(a2 + 312);
  v28 = v12;
  if ( *v10 == (__int64 *)(a2 + 16) && *(_WORD *)(a2 + 8) == 1 )
  {
    v23 = *(_WORD *)(a2 + 10);
    if ( v23 == 6 || v23 == 7 )
    {
      HidpProcessInterruptReportForCollection(a2, a3, v6);
      v12 = v28;
      v11 = *v10;
    }
  }
  if ( v11 != (__int64 *)v10 )
  {
    do
    {
      if ( !v12 || *((_BYTE *)v11 + 62) )
      {
        if ( !a5 || *((_DWORD *)v11 + 17) == RtlGetActiveConsoleId() )
        {
          HidpProcessInterruptReport(a2, (__int64)(v11 - 7), a3, a4, &v29);
          if ( v29 )
          {
            v20 = v31;
            v21 = (__int64 ***)(v29 + 168);
            if ( *v31 != (__int64 *)&v30 )
LABEL_24:
              __fastfail(3u);
            *(_QWORD *)(v29 + 176) = v31;
            *v21 = &v30;
            ++v8;
            *v20 = v21;
            v31 = (__int64 **)v21;
          }
        }
        v12 = v28;
      }
      v11 = (__int64 *)*v11;
    }
    while ( v11 != (__int64 *)v10 );
    LOBYTE(v6) = a4;
  }
  v13 = *(_QWORD *)(a2 + 328);
  v14 = MEMORY[0xFFFFF78000000014];
  v15 = *(_QWORD *)(a2 + 336);
  v16 = *(_QWORD *)(a2 + 344) + 1LL;
  *(_QWORD *)(a2 + 328) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 344) = v16;
  if ( !v15 || v14 - v15 >= 50000000 )
  {
    v9 = 0;
    *(_QWORD *)(a2 + 336) = v14;
  }
  if ( v9 )
  {
    if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      goto LABEL_10;
    v27 = v16;
    v17 = 19;
    v26 = v13;
    v25 = v14;
    LOBYTE(v14) = 5;
  }
  else
  {
    v27 = v16;
    v17 = 20;
    v26 = v13;
    v25 = v14;
    LOBYTE(v14) = 4;
  }
  WPP_RECORDER_SF_qdLLiiI(a1[77], v14, v15, v17, v24, *a1, *(_DWORD *)a2, v8, v6, v25, v26, v27);
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 32), v32);
  while ( 1 )
  {
    v18 = v30;
    result = &v30;
    if ( v30 == (__int64 *)&v30 )
      return result;
    if ( (__int64 **)v30[1] != &v30 )
      goto LABEL_24;
    v22 = (__int64 *)*v30;
    if ( *(__int64 **)(*v30 + 8) != v30 )
      goto LABEL_24;
    v30 = (__int64 *)*v30;
    v22[1] = (__int64)&v30;
    IofCompleteRequest((PIRP)(v18 - 21), 6);
  }
}
