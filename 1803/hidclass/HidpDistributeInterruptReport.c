/*
 * XREFs of HidpDistributeInterruptReport @ 0x1C00094DC
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 * Callees:
 *     HidpProcessInterruptReport @ 0x1C0009C78 (HidpProcessInterruptReport.c)
 *     WPP_RECORDER_SF_qdLLiiI @ 0x1C000A518 (WPP_RECORDER_SF_qdLLiiI.c)
 */

__int64 **__fastcall HidpDistributeInterruptReport(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  char v6; // r12
  char v7; // si
  char v9; // r15
  __int64 *v10; // r13
  __int64 *v11; // rdi
  int v12; // eax
  _QWORD *v13; // rcx
  __int64 ***v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // r9d
  __int64 *v20; // rcx
  __int64 **result; // rax
  __int64 *v22; // rax
  __int64 *v23; // [rsp+28h] [rbp-51h]
  __int64 v24; // [rsp+50h] [rbp-29h]
  __int64 v25; // [rsp+58h] [rbp-21h]
  __int64 v26; // [rsp+60h] [rbp-19h]
  int v27; // [rsp+68h] [rbp-11h]
  __int64 v28; // [rsp+70h] [rbp-9h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-1h]
  __int64 *v30; // [rsp+80h] [rbp+7h] BYREF
  __int64 **v31; // [rsp+88h] [rbp+Fh]
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h]

  v31 = &v30;
  v6 = 0;
  v7 = a4;
  v30 = (__int64 *)&v30;
  SpinLock = (PKSPIN_LOCK)(a2 + 32);
  v9 = 1;
  v10 = (__int64 *)(a2 + 16);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 32));
  v11 = (__int64 *)*v10;
  v12 = *(_DWORD *)(a2 + 296);
  v27 = v12;
  if ( v11 != (__int64 *)(a2 + 16) )
  {
    do
    {
      if ( !v12 || *((_BYTE *)v11 + 62) )
      {
        if ( !a5 || *((_DWORD *)v11 + 17) == RtlGetActiveConsoleId() )
        {
          v23 = &v28;
          HidpProcessInterruptReport(a2, v11 - 7, a3, a4);
          if ( v28 )
          {
            v13 = v31;
            v14 = (__int64 ***)(v28 + 168);
            if ( *v31 != (__int64 *)&v30 )
              __fastfail(3u);
            *(_QWORD *)(v28 + 176) = v31;
            *v14 = &v30;
            ++v6;
            *v13 = v14;
            v31 = (__int64 **)v14;
          }
        }
        v12 = v27;
      }
      v11 = (__int64 *)*v11;
    }
    while ( v11 != v10 );
    v7 = a4;
  }
  v15 = *(_QWORD *)(a2 + 312);
  v16 = MEMORY[0xFFFFF78000000014];
  v17 = *(_QWORD *)(a2 + 320);
  v18 = *(_QWORD *)(a2 + 328) + 1LL;
  *(_QWORD *)(a2 + 312) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 328) = v18;
  if ( !v17 || v16 - v17 >= 50000000 )
  {
    v9 = 0;
    *(_QWORD *)(a2 + 320) = v16;
  }
  if ( !v9 )
  {
    v26 = v18;
    v19 = 20;
    v25 = v15;
    v24 = v16;
    LOBYTE(v16) = 4;
    goto LABEL_20;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v26 = v18;
    v19 = 19;
    v25 = v15;
    v24 = v16;
    LOBYTE(v16) = 5;
LABEL_20:
    WPP_RECORDER_SF_qdLLiiI(a1[77], v16, v18, v19, (_DWORD)v23, *a1, *(_DWORD *)a2, v6, v7, v24, v25, v26);
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  while ( 1 )
  {
    v20 = v30;
    result = &v30;
    if ( v30 == (__int64 *)&v30 )
      break;
    if ( (__int64 **)v30[1] != &v30 || (v22 = (__int64 *)*v30, *(__int64 **)(*v30 + 8) != v30) )
      __fastfail(3u);
    v30 = (__int64 *)*v30;
    v22[1] = (__int64)&v30;
    IofCompleteRequest((PIRP)(v20 - 21), 6);
  }
  return result;
}
