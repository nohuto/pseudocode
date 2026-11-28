/*
 * XREFs of sub_1C0043D10 @ 0x1C0043D10
 * Callers:
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     sub_1C00015F4 @ 0x1C00015F4 (sub_1C00015F4.c)
 *     sub_1C00018A4 @ 0x1C00018A4 (sub_1C00018A4.c)
 *     sub_1C0004DD4 @ 0x1C0004DD4 (sub_1C0004DD4.c)
 *     sub_1C0005620 @ 0x1C0005620 (sub_1C0005620.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C00060C4 @ 0x1C00060C4 (sub_1C00060C4.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AA88 @ 0x1C000AA88 (sub_1C000AA88.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000B3D8 @ 0x1C000B3D8 (sub_1C000B3D8.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 *     sub_1C000CAE4 @ 0x1C000CAE4 (sub_1C000CAE4.c)
 *     sub_1C000DA34 @ 0x1C000DA34 (sub_1C000DA34.c)
 *     sub_1C000DC90 @ 0x1C000DC90 (sub_1C000DC90.c)
 *     sub_1C000DE08 @ 0x1C000DE08 (sub_1C000DE08.c)
 *     sub_1C000E36C @ 0x1C000E36C (sub_1C000E36C.c)
 *     sub_1C000E5D8 @ 0x1C000E5D8 (sub_1C000E5D8.c)
 *     sub_1C000EB2C @ 0x1C000EB2C (sub_1C000EB2C.c)
 *     sub_1C000EC9C @ 0x1C000EC9C (sub_1C000EC9C.c)
 *     sub_1C000ED4C @ 0x1C000ED4C (sub_1C000ED4C.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001DC68 @ 0x1C001DC68 (sub_1C001DC68.c)
 *     sub_1C0021C08 @ 0x1C0021C08 (sub_1C0021C08.c)
 *     sub_1C003E468 @ 0x1C003E468 (sub_1C003E468.c)
 *     sub_1C003FF44 @ 0x1C003FF44 (sub_1C003FF44.c)
 *     sub_1C0042ADC @ 0x1C0042ADC (sub_1C0042ADC.c)
 *     sub_1C0043770 @ 0x1C0043770 (sub_1C0043770.c)
 *     sub_1C00439A4 @ 0x1C00439A4 (sub_1C00439A4.c)
 *     sub_1C0044DA0 @ 0x1C0044DA0 (sub_1C0044DA0.c)
 *     sub_1C0046790 @ 0x1C0046790 (sub_1C0046790.c)
 *     sub_1C004AD54 @ 0x1C004AD54 (sub_1C004AD54.c)
 *     sub_1C0050B9C @ 0x1C0050B9C (sub_1C0050B9C.c)
 *     sub_1C0051BA0 @ 0x1C0051BA0 (sub_1C0051BA0.c)
 *     sub_1C00522DC @ 0x1C00522DC (sub_1C00522DC.c)
 *     sub_1C00528B0 @ 0x1C00528B0 (sub_1C00528B0.c)
 *     sub_1C0052A0C @ 0x1C0052A0C (sub_1C0052A0C.c)
 *     sub_1C0052A84 @ 0x1C0052A84 (sub_1C0052A84.c)
 *     sub_1C00534E4 @ 0x1C00534E4 (sub_1C00534E4.c)
 *     sub_1C0053E2C @ 0x1C0053E2C (sub_1C0053E2C.c)
 *     sub_1C0053ED4 @ 0x1C0053ED4 (sub_1C0053ED4.c)
 *     sub_1C00547D8 @ 0x1C00547D8 (sub_1C00547D8.c)
 *     sub_1C0060C64 @ 0x1C0060C64 (sub_1C0060C64.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 *     sub_1C00626C8 @ 0x1C00626C8 (sub_1C00626C8.c)
 *     sub_1C0064354 @ 0x1C0064354 (sub_1C0064354.c)
 *     sub_1C006B2F0 @ 0x1C006B2F0 (sub_1C006B2F0.c)
 */

__int64 __fastcall sub_1C0043D10(__int64 a1, int a2, __int16 *a3, __int64 a4, ULONG_PTR *a5)
{
  __int64 v7; // r13
  PVOID PoolWithTag; // rax
  PVOID v10; // rdi
  struct _IO_WORKITEM *v12; // r12
  int v13; // esi
  PIO_WORKITEM WorkItem; // rax
  ULONG_PTR v15; // rdi
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 Timer; // rax
  int v23; // eax
  int v24; // r8d
  int v25; // r9d
  char v26; // al
  char v27; // al
  __int64 v28; // rcx
  char v29; // al
  __int64 v30; // r12
  __int64 v31; // r13
  _DWORD *v32; // rax
  _DWORD *v33; // rax
  BOOL v34; // ecx
  __int64 v35; // rax
  int v36; // eax
  _BYTE *v37; // r8
  __int16 v38; // dx
  __int16 v39; // cx
  __int16 v40; // dx
  __int16 v41; // cx
  __int16 v42; // dx
  __int16 v43; // cx
  __int64 v44; // r14
  unsigned int v45; // r15d
  unsigned int v46; // ebx
  __int64 v47; // rax
  __int128 *v48; // rax
  __int64 v49; // rdx
  __int128 *v50; // rcx
  __int128 v51; // xmm0
  __m128 *v52; // rbx
  __int64 v53; // rdx
  _DWORD *v54; // rcx
  __int128 *v55; // rax
  __int128 v56; // xmm0
  __int16 *v57; // r15
  __int64 v58; // xmm0_8
  __int64 v59; // xmm0_8
  __m128 *v60; // rcx
  __m128 v61; // xmm0
  int v62; // eax
  __int64 v63; // rcx
  char v64; // al
  volatile signed __int32 *v65; // rbx
  int v66; // r8d
  int v67; // r9d
  int v68; // r8d
  int v69; // r9d
  _QWORD *v70; // rcx
  _QWORD *v71; // rcx
  __int64 v72; // rcx
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  bool v74; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v75; // [rsp+41h] [rbp-BFh] BYREF
  char v76[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int8 v77[4]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v78; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v79; // [rsp+50h] [rbp-B0h]
  struct _IO_WORKITEM *v80; // [rsp+58h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v82; // [rsp+68h] [rbp-98h] BYREF
  __int64 v83; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v84; // [rsp+78h] [rbp-88h]
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE DeviceRegKey; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING ValueName; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-48h] BYREF
  ULONG_PTR *v91; // [rsp+C0h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v94; // [rsp+110h] [rbp+10h]
  __int64 v95; // [rsp+118h] [rbp+18h]
  __int128 v96; // [rsp+120h] [rbp+20h]
  int v97; // [rsp+130h] [rbp+30h] BYREF
  __int64 v98; // [rsp+134h] [rbp+34h]
  int v99; // [rsp+13Ch] [rbp+3Ch]
  __int128 v100; // [rsp+140h] [rbp+40h]
  __int64 v101; // [rsp+150h] [rbp+50h]
  __int64 v102; // [rsp+160h] [rbp+60h] BYREF
  __int16 v103; // [rsp+168h] [rbp+68h]
  __int128 v104; // [rsp+170h] [rbp+70h] BYREF
  __int128 v105; // [rsp+180h] [rbp+80h]
  __int64 Data; // [rsp+190h] [rbp+90h] BYREF
  int v107; // [rsp+198h] [rbp+98h]
  __int16 v108; // [rsp+19Ch] [rbp+9Ch]
  __int64 v109; // [rsp+19Eh] [rbp+9Eh]
  __int16 v110; // [rsp+1A6h] [rbp+A6h]
  __m128 v111[16]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v112; // [rsp+2ACh] [rbp+1ACh]
  __m128 v113[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v114; // [rsp+2D0h] [rbp+1D0h]
  char v115; // [rsp+2F0h] [rbp+1F0h]
  WCHAR v116[16]; // [rsp+350h] [rbp+250h] BYREF
  WCHAR SourceString[32]; // [rsp+370h] [rbp+270h] BYREF

  v84 = a3;
  v7 = a1;
  v79 = a1;
  v91 = a5;
  sub_1C000FAC0(v113, 0, 0xA0uLL);
  *(_WORD *)v77 = 0;
  BitMapHeader = 0LL;
  v78 = 0;
  sub_1C000FAC0((__m128 *)&Data, 0, 0x120uLL);
  v82 = 0;
  v90 = 0LL;
  v102 = 0LL;
  v103 = 0;
  DeviceObject = 0LL;
  v104 = 0LL;
  v75 = 0;
  v105 = 0LL;
  DestinationString = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x200uLL, 0x42696350u);
  P = PoolWithTag;
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  RtlInitializeBitMap(&BitMapHeader, (PULONG)PoolWithTag, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v74 = 0;
  v83 = 0LL;
  v12 = 0LL;
  sub_1C000BCA0(
    (wchar_t *)SourceString,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&dword_1C0034410));
  RtlInitUnicodeString(&DestinationString, SourceString);
  v13 = IoCreateDevice(
          *(PDRIVER_OBJECT *)(*(_QWORD *)(v7 + 264) + 8LL),
          0x728u,
          &DestinationString,
          0x22u,
          0,
          0,
          &DeviceObject);
  if ( v13 < 0 )
    goto LABEL_181;
  WorkItem = IoAllocateWorkItem(DeviceObject);
  v80 = WorkItem;
  v12 = WorkItem;
  if ( !WorkItem )
    goto LABEL_181;
  v15 = *((_QWORD *)DeviceObject + 8);
  *(_BYTE *)(v15 + 1282) &= 0xF0u;
  *(_DWORD *)(v15 + 1496) = 100000;
  *(_DWORD *)(v15 + 1500) = 150000;
  *(_DWORD *)(v15 + 1504) = 100000;
  *(_DWORD *)(v15 + 1508) = 100000;
  *(_DWORD *)(v15 + 1512) = 100000;
  *(_DWORD *)(v15 + 1516) = 50000;
  *(_DWORD *)(v15 + 1520) = 500000;
  *(_DWORD *)(v15 + 1524) = 10000;
  *(_QWORD *)(v15 + 88) = WorkItem;
  *(_WORD *)(v15 + 1280) = 100;
  *(_DWORD *)v15 = 1147757392;
  *(_DWORD *)(v15 + 28) = *(_DWORD *)(v7 + 292);
  *(_DWORD *)(v15 + 32) = a2;
  *(_QWORD *)(v15 + 144) = v7;
  *(_QWORD *)(v15 + 136) = *(_QWORD *)(v7 + 136);
  *(_DWORD *)(v15 + 62) = 458759;
  *(_QWORD *)(v15 + 1488) = 0LL;
  *(_QWORD *)(v15 + 80) = sub_1C0005620(
                            (unsigned __int16)(*(_DWORD *)(v7 + 292) >> 8),
                            *(_DWORD *)(v7 + 292),
                            a2 & 0x1F,
                            (unsigned __int8)a2 >> 5);
  sub_1C00534E4(v15);
  sub_1C000BBD0(v7, 9, v16, v17);
  v13 = sub_1C00439A4(v15, a4, &v74);
  if ( v13 < 0 )
    goto LABEL_172;
  v18 = 0LL;
  if ( !v74 )
    v18 = 8LL;
  *(_QWORD *)(v15 + 1400) = v18 | *(_QWORD *)(v15 + 1400) & 0xFFFFFFFFFFFFFFF7uLL;
  v13 = sub_1C000E36C(v15, a3);
  if ( v13 < 0 )
    goto LABEL_172;
  v13 = sub_1C0043770(v19, &BitMapHeader);
  if ( v13 < 0 )
    goto LABEL_172;
  if ( sub_1C003FF44(v15) )
    *(_QWORD *)(v15 + 1400) |= 0x4000000uLL;
  v13 = sub_1C000DA34((__int64)DeviceObject);
  if ( v13 < 0 )
  {
LABEL_172:
    v70 = *(_QWORD **)(v15 + 200);
    if ( v70 )
      sub_1C00018A4(v70);
    v71 = *(_QWORD **)(v15 + 192);
    if ( v71 )
      sub_1C001DC68(v71);
    sub_1C0005C00((volatile signed __int32 *)v7, 9);
    v72 = *(_QWORD *)(v15 + 1120);
    if ( v72 )
      ExDeleteTimer(v72, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)(v15 + 72) )
      sub_1C003E468(v15);
    v10 = P;
LABEL_181:
    if ( DeviceObject )
      IoDeleteDevice(DeviceObject);
    if ( v12 )
      IoFreeWorkItem(v12);
    ExFreePoolWithTag(v10, 0x42696350u);
    *v91 = 0LL;
    return (unsigned int)v13;
  }
  sub_1C000EB2C(v15, &v90);
  *(_QWORD *)(v15 + 1424) |= v90;
  sub_1C000DC90(v15, v20, v21);
  if ( sub_1C000DE08(v15) )
  {
    v13 = 0;
    goto LABEL_172;
  }
  *(_QWORD *)(v15 + 128) = DeviceObject;
  _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 0x100uLL);
  *(_QWORD *)(v15 + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 1384));
  KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 1392));
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v15 + 160), 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)(v15 + 1152));
  KeInitializeDpc((PRKDPC)(v15 + 1216), (PKDEFERRED_ROUTINE)DeferredRoutine, (PVOID)v15);
  KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 1808));
  *(_BYTE *)(v15 + 1816) = 1;
  Timer = ExAllocateTimer(sub_1C0002DD0, v15, 4LL);
  *(_QWORD *)(v15 + 1120) = Timer;
  if ( !Timer )
  {
    v13 = -1073741670;
    goto LABEL_172;
  }
  if ( sub_1C00060C4(v15, (__int64)&v83, (__int64)&v82) )
  {
    if ( *(_BYTE *)(v83 + 26) )
      _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 0x80000000000uLL);
  }
  else
  {
    v83 = 0LL;
  }
  sub_1C00528B0(v15);
  v13 = 0;
  if ( *(_BYTE *)(v15 + 51) )
  {
    v23 = sub_1C0042ADC(v15);
    if ( v23 < 0 )
      v13 = v23;
  }
  sub_1C0052A84(v15);
  if ( *(_BYTE *)(v15 + 61)
    && (*(_QWORD *)(v15 + 1424) & 0x10000000000000LL) == 0
    && (*(_QWORD *)(*(_QWORD *)(v15 + 144) + 728LL) & 0x2000000000LL) == 0 )
  {
    if ( dword_1C0035BF8 == 1 )
    {
      if ( (dword_1C0034400 & 0x200000) != 0 )
        goto LABEL_31;
    }
    else if ( (dword_1C0034400 & 0x100000) == 0 )
    {
LABEL_31:
      sub_1C0064354(v15);
    }
  }
  if ( v13 < 0 )
    goto LABEL_172;
  if ( *(_BYTE *)(v15 + 48) == 1 && (*(_QWORD *)(*(_QWORD *)(v15 + 144) + 728LL) & 0x800000000LL) != 0 )
  {
    sub_1C006B2F0(v15);
    v94 = 0LL;
    v95 = 0LL;
    v96 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    v97 = 0;
    v98 = 0LL;
    v99 = 0;
    sub_1C000A2E0(v15, (unsigned __int8 *)&v97, 0x20u, 0x10u);
  }
  if ( *(_DWORD *)(v15 + 1096) == 1 )
  {
    sub_1C000BBD0(v7, 1, v24, v25);
    *(_QWORD *)(v15 + 1368) = MEMORY[0xFFFFF78000000008];
  }
  sub_1C000AA88(v15, (__int64)&v102);
  v26 = v102;
  if ( (v102 & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 0x100000000uLL);
    v26 = v102;
  }
  if ( (v26 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 0x10000000000uLL);
    v26 = v102;
  }
  if ( (v26 & 7) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 0x400uLL);
  if ( (unsigned __int8)(*(_BYTE *)(v15 + 48) - 1) <= 1u )
  {
    sub_1C000AB60(v15, &v75, 0x18u, 1u);
    v27 = sub_1C00547D8(*(_QWORD *)(v15 + 144), v75, (unsigned __int8)v103, HIBYTE(v103));
    if ( (dword_1C0034400 & 0x200) != 0 && *(_BYTE *)(v15 + 60) && (v102 & 0x8000000000000LL) == 0 || !v27 )
    {
      v103 = 0;
    }
    else
    {
      *(_WORD *)(v15 + 1088) = v103;
      _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 2uLL);
    }
  }
  if ( (unsigned __int8)sub_1C0053E2C(v15) )
    _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 0x10000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 1400), 0xFFFFFFFFFFFEFFFFuLL);
  if ( *(_BYTE *)(v15 + 41) == 1 && *(_BYTE *)(v15 + 42) == 1 && (*(_BYTE *)(v15 + 43) & 5) != 5 )
  {
    *(_BYTE *)(v15 + 49) = 0;
    *(_DWORD *)(v15 + 904) = 0;
  }
  else
  {
    sub_1C000AB60(v15, (unsigned __int8 *)(v15 + 49), 0x3Du, 1u);
    *(_DWORD *)(v15 + 904) = 0;
    if ( *(_BYTE *)(v15 + 49) )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(v15 + 144) + 144LL);
      if ( !v28 || *(_BYTE *)(v28 + 12) != 2 )
      {
        v29 = sub_1C0053ED4(v15);
        if ( (unsigned __int8)(v29 - 1) <= 0xFDu )
        {
          *(_DWORD *)(v15 + 904) = 1;
          *(_BYTE *)(v15 + 908) = v29;
        }
      }
    }
  }
  v76[0] = 1;
  v13 = sub_1C0044DA0(v15, a3, &v102, v76);
  if ( v13 < 0 )
    goto LABEL_172;
  v30 = *(_QWORD *)(v15 + 216);
  v31 = v83;
  if ( *(_BYTE *)(v15 + 60) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v15 + 136) + 72LL) || (dword_1C0034400 & 0x80u) != 0 )
    {
      if ( (int)sub_1C0050B9C(v15, v83, &BitMapHeader) < 0 )
        *(_BYTE *)(v15 + 60) = 0;
    }
    else
    {
      sub_1C00626C8(v15, &BitMapHeader);
    }
  }
  sub_1C0046790(v15, &BitMapHeader);
  v13 = sub_1C0051BA0(v15, &BitMapHeader);
  if ( v13 < 0 )
    goto LABEL_171;
  v32 = *(_DWORD **)(v15 + 200);
  v34 = 1;
  if ( !v32 || *v32 != 6 )
  {
    v33 = *(_DWORD **)(v15 + 192);
    if ( !v33 || *v33 != 6 )
      v34 = 0;
  }
  v35 = *(_QWORD *)(v15 + 144);
  if ( v34 )
  {
    v36 = *(_DWORD *)(v35 + 740);
  }
  else if ( *(_QWORD *)(v35 + 144) )
  {
    v36 = *(_DWORD *)(v35 + 740) + 1;
  }
  else
  {
    v36 = 0;
  }
  *(_DWORD *)(v15 + 1376) = v36;
  if ( (int)sub_1C000E5D8(v15) < 0 && (*(_QWORD *)(v15 + 1400) & 0x400000000LL) != 0 )
  {
    v37 = *(_BYTE **)(v15 + 144);
    if ( (v37[728] & 1) != 0 )
    {
      v38 = *(_WORD *)(v15 + 1080);
      *(_BYTE *)(v15 + 1082) = v37[748];
      v39 = v38 & 0xFFBF;
      v40 = v38 | 0x40;
      *(_BYTE *)(v15 + 1083) = v37[749];
      if ( !v37[751] )
        v40 = v39;
      *(_WORD *)(v15 + 1080) = v40;
      v41 = v40;
      v42 = v40 | 0x100;
      v43 = v41 & 0xFEFF;
      if ( !v37[750] )
        v42 = v43;
      *(_WORD *)(v15 + 1080) = v42;
      _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 1uLL);
      v31 = v83;
    }
  }
  v44 = 2LL;
  if ( *(_BYTE *)(v15 + 51) )
  {
    v45 = sub_1C000EC9C(v15);
    if ( v45 != 1 )
    {
      v13 = sub_1C00615F4(v15, 1LL);
      if ( v13 < 0 )
        goto LABEL_171;
      if ( !*(_BYTE *)(v15 + 48)
        && *(_WORD *)(v15 + 36) == 0x8086
        && *(_BYTE *)(v15 + 41) == 12
        && *(_BYTE *)(v15 + 42) == 3
        && *(_BYTE *)(v15 + 43) == 48 )
      {
        sub_1C000AB60(v15, v77, 4u, 2u);
        v78 = *(_WORD *)v77 | 4;
        sub_1C000A2E0(v15, (unsigned __int8 *)&v78, 4u, 2u);
        sub_1C000A2E0(v15, v77, 4u, 2u);
      }
    }
  }
  else
  {
    v45 = 1;
  }
  v46 = v82;
  if ( (*(_BYTE *)(v15 + 1424) & 0x10) == 0 )
  {
    if ( !v31
      || v82 <= 1
      || (*(_QWORD *)(v15 + 1400) & 0x80000000000LL) == 0
      && (v47 = *(_QWORD *)(v15 + 200)) != 0
      && *(_WORD *)(v47 + 376)
      && v82 < 3 )
    {
      v13 = sub_1C0004DD4(v15, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))sub_1C0003680, 0LL);
      if ( v13 < 0 )
        goto LABEL_171;
    }
    else
    {
      v48 = (__int128 *)(v15 + 488);
      v49 = 3LL;
      v50 = (__int128 *)(v31 + 32);
      do
      {
        v48 += 8;
        v51 = *v50;
        v50 += 8;
        *(v48 - 8) = v51;
        *(v48 - 7) = *(v50 - 7);
        *(v48 - 6) = *(v50 - 6);
        *(v48 - 5) = *(v50 - 5);
        *(v48 - 4) = *(v50 - 4);
        *(v48 - 3) = *(v50 - 3);
        *(v48 - 2) = *(v50 - 2);
        *(v48 - 1) = *(v50 - 1);
        --v49;
      }
      while ( v49 );
      *v48 = *v50;
      v48[1] = v50[1];
    }
    v13 = sub_1C00522DC(v15, v15 + 1008);
    if ( v13 < 0 )
      goto LABEL_171;
  }
  if ( *(_BYTE *)(v15 + 59) && (*(_QWORD *)(v15 + 1424) & 0x20000000000LL) != 0 )
    sub_1C0021C08(v15);
  if ( (*(_QWORD *)(v15 + 1400) & 0x80000000000LL) == 0 || *(_BYTE *)(v15 + 48) )
  {
    if ( *(_BYTE *)(v15 + 57) )
      sub_1C000ED4C(v15);
    if ( *(_BYTE *)(v15 + 56) )
      sub_1C000B3D8(v15);
  }
  if ( v45 != 1 )
  {
    v13 = sub_1C00615F4(v15, v45);
    if ( v13 < 0 )
      goto LABEL_171;
  }
  if ( v31 && v46 > 1 )
  {
    v52 = (__m128 *)(v15 + 224);
    v53 = 2LL;
    v54 = (_DWORD *)(v15 + 224);
    v55 = (__int128 *)(v31 + 448);
    do
    {
      v54 += 32;
      v56 = *v55;
      v55 += 8;
      *((_OWORD *)v54 - 8) = v56;
      *((_OWORD *)v54 - 7) = *(v55 - 7);
      *((_OWORD *)v54 - 6) = *(v55 - 6);
      *((_OWORD *)v54 - 5) = *(v55 - 5);
      *((_OWORD *)v54 - 4) = *(v55 - 4);
      *((_OWORD *)v54 - 3) = *(v55 - 3);
      *((_OWORD *)v54 - 2) = *(v55 - 2);
      *((_OWORD *)v54 - 1) = *(v55 - 1);
      --v53;
    }
    while ( v53 );
    *v54 = *(_DWORD *)v55;
  }
  else
  {
    v52 = (__m128 *)(v15 + 224);
    (*(void (__fastcall **)(ULONG_PTR, ULONG_PTR))(*(_QWORD *)(v15 + 1432) + 8LL))(v15, v15 + 224);
  }
  v57 = v84;
  if ( (dword_1C0034400 & 0x20000) == 0 && !v30 )
  {
    if ( *(_QWORD *)(v15 + 216) )
    {
      v58 = *(_QWORD *)v84;
      HIDWORD(v104) = *((_DWORD *)v84 + 2);
      LOWORD(v105) = v84[6];
      *(_QWORD *)((char *)&v104 + 4) = v58;
      *((_QWORD *)&v105 + 1) = *(_QWORD *)(v15 + 216);
      v13 = sub_1C0060C64(v15, (int)L"SlotPersistentInfo", 38, 0, 0x20u, &v104);
      if ( v13 < 0 )
        goto LABEL_171;
    }
  }
  if ( !v76[0] )
    goto LABEL_157;
  v109 = *(_QWORD *)(v15 + 1080);
  v59 = *(_QWORD *)v57;
  v110 = *(_WORD *)(v15 + 1088);
  v107 = *((_DWORD *)v57 + 2);
  v108 = v57[6];
  Data = v59;
  if ( (*(_DWORD *)(v15 + 1424) & 0x800LL) != 0 )
  {
    sub_1C000FAC0(v111, 0, 0x104uLL);
  }
  else
  {
    v60 = v111;
    do
    {
      v60 += 8;
      v61 = *v52;
      v52 += 8;
      v60[-8] = v61;
      v60[-7] = v52[-7];
      v60[-6] = v52[-6];
      v60[-5] = v52[-5];
      v60[-4] = v52[-4];
      v60[-3] = v52[-3];
      v60[-2] = v52[-2];
      v60[-1] = v52[-1];
      --v44;
    }
    while ( v44 );
    v60->m128_i32[0] = v52->m128_i32[0];
  }
  v112 = 0;
  if ( (unsigned __int8)(*(_BYTE *)(v15 + 48) - 1) <= 1u )
  {
    v13 = sub_1C004AD54(v15, v15 + 488, v113);
    if ( v13 >= 0 )
    {
      v62 = v112;
      if ( v115 )
      {
        v62 = v112 | 1;
        v112 |= 1u;
      }
      if ( v113[0].m128_i8[0] )
      {
        v62 |= 2u;
        v112 = v62;
      }
      if ( v114 )
        v112 = v62 | 4;
      goto LABEL_147;
    }
LABEL_171:
    v12 = v80;
    v7 = v79;
    goto LABEL_172;
  }
LABEL_147:
  v63 = *(_QWORD *)(v15 + 144);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  ValueName = 0LL;
  v13 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v63 + 280), 1u, 0x20006u, &DeviceRegKey);
  if ( v13 >= 0 )
  {
    ValueName.Buffer = (PWCH)L"BiosConfig";
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.ObjectName = &ValueName;
    *(_DWORD *)&ValueName.Length = 1441812;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v13 = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
    if ( v13 >= 0 )
    {
      if ( KeyHandle )
      {
        DeviceCharacteristics[0] = (*(_DWORD *)(v15 + 32) >> 5) & 7;
        v13 = sub_1C000BCA0(
                (wchar_t *)v116,
                0x1CuLL,
                L"DEV_%02x&FUN_%02x",
                *(_DWORD *)(v15 + 32) & 0x1F,
                *(_QWORD *)DeviceCharacteristics);
        if ( v13 >= 0 )
        {
          RtlInitUnicodeString(&ValueName, v116);
          v13 = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, &Data, 0x120u);
        }
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( v13 < 0 )
    goto LABEL_171;
LABEL_157:
  v64 = *(_BYTE *)(v15 + 41);
  if ( v64 )
  {
    if ( v64 != 3 || *(_BYTE *)(v15 + 42) )
      goto LABEL_163;
  }
  else if ( *(_BYTE *)(v15 + 42) != 1 )
  {
    goto LABEL_163;
  }
  sub_1C000CAE4(v15);
LABEL_163:
  if ( (unsigned __int8)sub_1C0052A0C(v15) )
    _InterlockedOr64((volatile signed __int64 *)(v15 + 1400), 0x8000000000uLL);
  v65 = (volatile signed __int32 *)v79;
  *(_DWORD *)(v15 + 1408) ^= (*(_DWORD *)(v15 + 1408) ^ *(_DWORD *)(v79 + 744)) & 1;
  sub_1C00015F4((_QWORD *)v15);
  sub_1C000BBD0((__int64)v65, 0, v66, v67);
  sub_1C000BBD0((__int64)v65, 4, v68, v69);
  *((_DWORD *)DeviceObject + 12) &= ~0x80u;
  if ( !*(_QWORD *)(v15 + 1488) && (*(_BYTE *)(v15 + 1400) & 4) != 0 && !*(_BYTE *)(v15 + 48) && *(_BYTE *)(v15 + 51) )
    KdRegisterPowerHandler(sub_1C00169B0, v15);
  *v91 = v15;
  sub_1C0005C00(v65, 9);
  ExFreePoolWithTag(P, 0x42696350u);
  return 0LL;
}
