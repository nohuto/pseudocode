/*
 * XREFs of HidpEtwRundown @ 0x1C0017B84
 * Callers:
 *     HidClassEtwEnableCallback @ 0x1C0010288 (HidClassEtwEnableCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C00103F8 (McTemplateK0_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0010C9C (WPP_RECORDER_SF_qLL.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

void __fastcall HidpEtwRundown(char a1)
{
  char *v2; // rdi
  unsigned int v3; // r15d
  KIRQL v4; // al
  unsigned __int64 v5; // rbx
  KIRQL v6; // r13
  unsigned int v7; // edx
  unsigned int v8; // r14d
  char *PoolWithTag; // rax
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  int v13; // r8d
  void *v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  int v17; // r8d
  void *v18; // rax
  void *v19; // rcx
  int v20; // r8d
  void *v21; // rax
  void *v22; // rcx
  int v23; // r8d
  void *v24; // rax
  void *v25; // r8
  int v26; // ecx
  void *v27; // rax
  unsigned int v28; // r8d
  int v29; // ecx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rdx
  char *v33; // rcx
  int UserData; // [rsp+28h] [rbp-E0h]
  unsigned int v35; // [rsp+48h] [rbp-C0h] BYREF
  int v36; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v37; // [rsp+50h] [rbp-B8h] BYREF
  __int64 ActivityId; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+78h] [rbp-90h] BYREF
  __int64 *p_ActivityId; // [rsp+88h] [rbp-80h]
  __int64 v42; // [rsp+90h] [rbp-78h]
  unsigned __int64 v43; // [rsp+98h] [rbp-70h]
  __int64 v44; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v45; // [rsp+A8h] [rbp-60h]
  __int64 v46; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v47; // [rsp+B8h] [rbp-50h]
  __int64 v48; // [rsp+C0h] [rbp-48h]
  void *v49; // [rsp+C8h] [rbp-40h]
  int v50; // [rsp+D0h] [rbp-38h]
  int v51; // [rsp+D4h] [rbp-34h]
  void *v52; // [rsp+D8h] [rbp-30h]
  int v53; // [rsp+E0h] [rbp-28h]
  int v54; // [rsp+E4h] [rbp-24h]
  void *v55; // [rsp+E8h] [rbp-20h]
  int v56; // [rsp+F0h] [rbp-18h]
  int v57; // [rsp+F4h] [rbp-14h]
  void *v58; // [rsp+F8h] [rbp-10h]
  int v59; // [rsp+100h] [rbp-8h]
  int v60; // [rsp+104h] [rbp-4h]
  void *v61; // [rsp+108h] [rbp+0h]
  int v62; // [rsp+110h] [rbp+8h]
  int v63; // [rsp+114h] [rbp+Ch]
  unsigned int *v64; // [rsp+118h] [rbp+10h]
  __int64 v65; // [rsp+120h] [rbp+18h]
  unsigned __int64 v66; // [rsp+128h] [rbp+20h]
  __int64 v67; // [rsp+130h] [rbp+28h]
  __int64 v68; // [rsp+138h] [rbp+30h]
  int v69; // [rsp+140h] [rbp+38h]
  int v70; // [rsp+144h] [rbp+3Ch]
  unsigned __int64 v71; // [rsp+148h] [rbp+40h]
  __int64 v72; // [rsp+150h] [rbp+48h]
  int *v73; // [rsp+158h] [rbp+50h]
  __int64 v74; // [rsp+160h] [rbp+58h]
  __int64 *v75; // [rsp+168h] [rbp+60h]
  __int64 v76; // [rsp+170h] [rbp+68h]
  unsigned __int64 v77; // [rsp+178h] [rbp+70h]
  __int64 v78; // [rsp+180h] [rbp+78h]
  unsigned __int64 v79; // [rsp+188h] [rbp+80h]
  __int64 v80; // [rsp+190h] [rbp+88h]
  unsigned __int64 v81; // [rsp+198h] [rbp+90h]
  __int64 v82; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v83; // [rsp+1A8h] [rbp+A0h]
  __int64 v84; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v85; // [rsp+1B8h] [rbp+B0h]
  __int64 v86; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v87; // [rsp+1C8h] [rbp+C0h]
  int v88; // [rsp+1D0h] [rbp+C8h]
  int v89; // [rsp+1D4h] [rbp+CCh]
  char *v90; // [rsp+1D8h] [rbp+D0h]
  unsigned int v91; // [rsp+1E0h] [rbp+D8h]
  int v92; // [rsp+1E4h] [rbp+DCh]

  ActivityId = 0LL;
  LODWORD(v37) = 0;
  v2 = 0LL;
  v36 = 0;
  v35 = 0;
  v3 = 0;
  ActivityId_8 = 0LL;
  EtwActivityIdControl(3u, &ActivityId_8);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &ActivityId_8);
  v4 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v5 = allFdoExtensions;
  v6 = v4;
  while ( v5 )
  {
    v7 = *(_DWORD *)(v5 + 168);
    v8 = 68 * v7;
    v35 = v7;
    if ( v7 > v3 )
    {
      if ( v2 )
        ExFreePoolWithTag(v2, 0);
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x43646948u);
      v2 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, v8);
      if ( !v2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qLL(*(_QWORD *)(v5 + 680), v10, v11, v12, UserData, *(_QWORD *)v5, v35, v8);
        break;
      }
      v7 = v35;
    }
    v40.Ptr = v5;
    v3 = v7;
    *(_QWORD *)&v40.Size = 8LL;
    ActivityId = **(_QWORD **)(*(_QWORD *)v5 + 64LL);
    p_ActivityId = &ActivityId;
    v43 = v5 + 108;
    v45 = v5 + 110;
    v47 = v5 + 112;
    v42 = 8LL;
    v44 = 2LL;
    v46 = 2LL;
    v48 = 2LL;
    if ( *(_QWORD *)(v5 + 48) )
      v13 = *(_DWORD *)(v5 + 24);
    else
      v13 = 2;
    v14 = *(void **)(v5 + 16);
    v15 = &unk_1C0020938;
    v50 = v13;
    v51 = 0;
    if ( v14 )
      v15 = v14;
    v49 = v15;
    v16 = *(void **)(v5 + 32);
    if ( v16 )
      v17 = *(_DWORD *)(v5 + 40);
    else
      v17 = 2;
    v53 = v17;
    v18 = &unk_1C0020938;
    v54 = 0;
    if ( v16 )
      v18 = v16;
    v52 = v18;
    v19 = *(void **)(v5 + 48);
    if ( v19 )
      v20 = *(_DWORD *)(v5 + 56);
    else
      v20 = 2;
    v56 = v20;
    v21 = &unk_1C0020938;
    v57 = 0;
    if ( v19 )
      v21 = v19;
    v55 = v21;
    v22 = *(void **)(v5 + 64);
    if ( v22 )
      v23 = *(_DWORD *)(v5 + 72);
    else
      v23 = 2;
    v59 = v23;
    v24 = &unk_1C0020938;
    v60 = 0;
    if ( v22 )
      v24 = v22;
    v58 = v24;
    v25 = *(void **)(v5 + 80);
    if ( v25 )
      v26 = *(_DWORD *)(v5 + 88);
    else
      v26 = 2;
    v63 = 0;
    v27 = &unk_1C0020938;
    v62 = v26;
    v65 = 4LL;
    if ( v25 )
      v27 = v25;
    v67 = 4LL;
    v61 = v27;
    v28 = 0;
    v64 = &v35;
    v66 = v5 + 144;
    v29 = *(_DWORD *)(v5 + 144);
    v68 = *(_QWORD *)(v5 + 136);
    v71 = v5 + 364;
    v70 = 0;
    v69 = v29;
    v72 = 4LL;
    v30 = *(_DWORD *)(v5 + 4LL * *(unsigned int *)(v5 + 1584) + 1556);
    v73 = &v36;
    v36 = v30;
    v74 = 4LL;
    v31 = *(_DWORD *)(v5 + 248);
    v89 = 0;
    LODWORD(v37) = v31;
    v75 = &v37;
    v77 = v5 + 2016;
    v79 = v5 + 1976;
    v81 = v5 + 1984;
    v83 = v5 + 1992;
    v85 = v5 + 2000;
    v76 = 4LL;
    v78 = 8LL;
    v80 = 8LL;
    v82 = 8LL;
    v84 = 8LL;
    v86 = 8LL;
    v87 = v5 + 2008;
    v88 = 8;
    if ( v7 )
    {
      do
      {
        v32 = *(_QWORD *)(v5 + 152) + 400LL * v28;
        v33 = &v2[68 * v28];
        *(_DWORD *)v33 = *(_DWORD *)v32;
        *((_WORD *)v33 + 2) = *(_WORD *)(v32 + 8);
        *((_WORD *)v33 + 3) = *(_WORD *)(v32 + 10);
        *((_DWORD *)v33 + 2) = *(_DWORD *)(v32 + 328);
        *(_QWORD *)(v33 + 12) = *(_QWORD *)(v32 + 336);
        *(_QWORD *)(v33 + 20) = *(_QWORD *)(v32 + 352);
        *(_QWORD *)(v33 + 28) = *(_QWORD *)(v32 + 360);
        *(_QWORD *)(v33 + 36) = *(_QWORD *)(v32 + 368);
        *(_QWORD *)(v33 + 44) = *(_QWORD *)(v32 + 376);
        *(_QWORD *)(v33 + 52) = *(_QWORD *)(v32 + 384);
        *(_QWORD *)(v33 + 60) = *(_QWORD *)(v32 + 392);
        if ( a1 )
          _InterlockedExchange64((volatile __int64 *)(v32 + 392), 0LL);
        ++v28;
      }
      while ( v28 < v35 );
    }
    v92 = 0;
    v90 = v2;
    v91 = v8;
    EtwWrite(MS_HIDCLASS_ETW_PROVIDER_Context[0], &HIDCLASS_ETW_EVENT_DEVICE_INFORMATION_V1, &ActivityId_8, 0x17u, &v40);
    if ( a1 )
      _InterlockedExchange64((volatile __int64 *)(v5 + 2008), 0LL);
    v5 = *(_QWORD *)(v5 + 496);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v6);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId_8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
