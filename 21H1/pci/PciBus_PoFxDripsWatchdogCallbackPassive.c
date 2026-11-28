/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1C00188E8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000FA50 (RootPmeEventDispatcher.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     _tlgKeywordOn @ 0x1C0017730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017764 (_tlgWriteTransfer_EtwWriteTransfer.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 i; // rdi
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  bool v16; // zf
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch] BYREF
  int v34; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+6Ch] [rbp-94h] BYREF
  int v36; // [rsp+70h] [rbp-90h] BYREF
  BOOL v37; // [rsp+74h] [rbp-8Ch] BYREF
  int v38; // [rsp+78h] [rbp-88h] BYREF
  int v39; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+90h] [rbp-70h] BYREF
  const char *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  int *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  int *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  int *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  int *v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  int *v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  int *v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  int *v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  int *v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  __int64 *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  int *v62; // [rsp+150h] [rbp+50h]
  __int64 v63; // [rsp+158h] [rbp+58h]
  int *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  BOOL *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  int *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]
  int *v70; // [rsp+190h] [rbp+90h]
  __int64 v71; // [rsp+198h] [rbp+98h]
  _EVENT_DATA_DESCRIPTOR v72; // [rsp+1A0h] [rbp+A0h] BYREF
  const char *v73; // [rsp+1C0h] [rbp+C0h]
  __int64 v74; // [rsp+1C8h] [rbp+C8h]
  __int64 v75; // [rsp+1D0h] [rbp+D0h]
  __int64 v76; // [rsp+1D8h] [rbp+D8h]
  int *v77; // [rsp+1E0h] [rbp+E0h]
  __int64 v78; // [rsp+1E8h] [rbp+E8h]
  int *v79; // [rsp+1F0h] [rbp+F0h]
  __int64 v80; // [rsp+1F8h] [rbp+F8h]
  int *v81; // [rsp+200h] [rbp+100h]
  __int64 v82; // [rsp+208h] [rbp+108h]
  int *v83; // [rsp+210h] [rbp+110h]
  __int64 v84; // [rsp+218h] [rbp+118h]
  int *v85; // [rsp+220h] [rbp+120h]
  __int64 v86; // [rsp+228h] [rbp+128h]
  int *v87; // [rsp+230h] [rbp+130h]
  __int64 v88; // [rsp+238h] [rbp+138h]
  int *v89; // [rsp+240h] [rbp+140h]
  __int64 v90; // [rsp+248h] [rbp+148h]

  v2 = a1;
  v3 = 1;
  v4 = MEMORY[0xFFFFF78000000008];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  while ( 1 )
  {
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
      if ( !v3
        && *(_DWORD *)(v2 + 356) == 1
        && !*(_QWORD *)(v2 + 152)
        && (unsigned int)dword_1C0032288 > 5
        && tlgKeywordOn() )
      {
        v7 = *(_QWORD *)(v2 + 144);
        v73 = "ChildlessBus";
        v75 = v2 + 640;
        v20 = *(_DWORD *)(v2 + 396);
        v77 = &v20;
        v79 = &v21;
        v22 = *(_DWORD *)(v2 + 624);
        v81 = &v22;
        v23 = *(_DWORD *)(v2 + 632);
        v83 = &v23;
        v74 = 13LL;
        v76 = 40LL;
        v78 = 4LL;
        v21 = 1;
        v80 = 4LL;
        v82 = 4LL;
        v84 = 4LL;
        if ( !v7 || (v8 = 1, !*(_QWORD *)(v7 + 928)) )
          v8 = 0;
        v24 = v8;
        v85 = &v24;
        v86 = 4LL;
        if ( v7 )
          v9 = (*(_DWORD *)(v7 + 920) >> 23) & 1;
        else
          v9 = 0;
        v25 = v9;
        v87 = &v25;
        v88 = 4LL;
        if ( v7 )
          v10 = *(_BYTE *)(v7 + 923) & 1;
        else
          v10 = 0;
        v26 = v10;
        v90 = 4LL;
        v89 = &v26;
        tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_1C002B120, v5, v6, 0xBu, &v72);
      }
      KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
      if ( v3 )
        break;
      if ( v2 == a1 )
        goto LABEL_43;
      if ( *(_QWORD *)(v2 + 112) )
      {
        v2 = *(_QWORD *)(v2 + 112);
        break;
      }
      v2 = *(_QWORD *)(v2 + 104);
    }
    KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v2 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( !*(_BYTE *)(i + 48)
        && (*(_DWORD *)(i + 1096) == 1 || *(_DWORD *)(i + 1148) != 3)
        && (unsigned int)dword_1C0032288 > 5
        && tlgKeywordOn() )
      {
        v35 = v12;
        v15 = *(_QWORD *)(v2 + 144);
        v42 = "EndPoint";
        v27 = *(unsigned __int16 *)(i + 36);
        v44 = &v27;
        v28 = *(unsigned __int16 *)(i + 38);
        v46 = &v28;
        v29 = *(unsigned __int8 *)(i + 40);
        v48 = &v29;
        v30 = *(unsigned __int16 *)(i + 44);
        v50 = &v30;
        v31 = *(unsigned __int16 *)(i + 46);
        v52 = &v31;
        v32 = *(unsigned __int8 *)(i + 41);
        v54 = &v32;
        v33 = *(unsigned __int8 *)(i + 42);
        v56 = &v33;
        v34 = *(unsigned __int8 *)(i + 43);
        v58 = &v34;
        v16 = *(_QWORD *)(i + 200) == 0LL;
        v40 = v4 - *(_QWORD *)(i + 1368);
        v60 = &v40;
        v62 = &v35;
        v36 = *(_DWORD *)(i + 1148);
        v64 = &v36;
        v43 = 9LL;
        v37 = !v16;
        v66 = &v37;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 4LL;
        v51 = 4LL;
        v53 = 4LL;
        v55 = 4LL;
        v57 = 4LL;
        v59 = 4LL;
        v61 = 8LL;
        v63 = 4LL;
        v65 = 4LL;
        v67 = 4LL;
        if ( v15 )
          v17 = (*(_DWORD *)(v15 + 920) >> 23) & 1;
        else
          v17 = 0;
        v38 = v17;
        v68 = &v38;
        v69 = 4LL;
        if ( v15 )
          v18 = *(_BYTE *)(v15 + 923) & 1;
        else
          v18 = 0;
        v39 = v18;
        v71 = 4LL;
        v70 = &v39;
        tlgWriteTransfer_EtwWriteTransfer(v15, (unsigned __int8 *)dword_1C002B022, v13, v14, 0x11u, &v41);
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
    if ( !*(_QWORD *)(a1 + 144) )
      break;
    v19 = *(_QWORD *)(v2 + 120);
    if ( v19 || v2 != a1 && (v19 = *(_QWORD *)(v2 + 112)) != 0 )
    {
      v2 = v19;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
LABEL_43:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
