/*
 * XREFs of QueryFunctionPdoID @ 0x1C0022320
 * Callers:
 *     DispatchPdoPnp @ 0x1C00211E0 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C00069B0 (SetCompletionRoutine.c)
 *     WStrLen @ 0x1C0006FE0 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0007010 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C00070A0 (MemDup.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     AppendPdoIdsReverse @ 0x1C000D250 (AppendPdoIdsReverse.c)
 *     RtlUnicodeStringPrintf @ 0x1C000D3EC (RtlUnicodeStringPrintf.c)
 *     GetControllerSuffix @ 0x1C000E8E0 (GetControllerSuffix.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011374 (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C0011790 (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C0011808 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C0011AC0 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C0011C08 (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C00233B0 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C0029FEC (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002A554 (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002A9F8 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002AAC0 (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  __int64 v2; // r10
  __int64 v3; // r14
  bool v4; // r15
  unsigned __int32 Status; // edi
  char *v8; // r12
  _BYTE *v9; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Length; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  wchar_t *v14; // rbx
  char v15; // r15
  void *v16; // rbx
  __int64 v17; // r9
  PVOID v18; // rax
  const char *v19; // rdx
  const char *v20; // rax
  PUSB_INTERFACE_DESCRIPTOR v21; // rax
  unsigned __int8 v22; // dl
  unsigned __int8 bInterfaceClass; // r13
  unsigned __int8 bInterfaceSubClass; // cl
  unsigned __int8 bInterfaceProtocol; // r12
  _BYTE *v26; // rax
  bool v27; // zf
  __int64 v28; // rbx
  __int64 v29; // r9
  PVOID v30; // r15
  unsigned int v31; // edx
  __int64 v32; // r8
  wchar_t v33; // dx
  __int64 v34; // r8
  wchar_t v35; // r12
  char *v36; // r13
  wchar_t v37; // dx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  wchar_t v40; // dx
  wchar_t v41; // dx
  wchar_t v42; // dx
  _LIST_ENTRY *Flink; // rbx
  char *v44; // r15
  _QWORD *v45; // rax
  _LIST_ENTRY *v46; // rax
  __int64 v47; // rax
  char *v48; // rcx
  PVOID v49; // rax
  void *v50; // rbx
  int v51; // edx
  int v52; // r9d
  int v53; // edx
  int v54; // r9d
  __int128 v55; // xmm0
  _DEVICE_OBJECT *v56; // rbx
  _DEVICE_OBJECT *v57; // rdi
  NTSTATUS v58; // eax
  unsigned int v59; // r12d
  char *v60; // r8
  char *v61; // rsi
  int v62; // ebx
  int v63; // edx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rax
  __int64 v67; // rbx
  char *v68; // rax
  int v69; // edx
  char *appended; // r13
  const wchar_t *v71; // r8
  char *v72; // rdi
  char *v73; // r12
  __int64 v74; // r15
  unsigned int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r11
  __int64 v79; // rdx
  _WORD *v80; // rcx
  __int16 v81; // ax
  _WORD *v82; // rax
  __int64 v83; // rbx
  __int64 v84; // rdx
  char *v85; // r10
  char *v86; // rcx
  __int16 v87; // ax
  char *v88; // rax
  const wchar_t *v89; // rcx
  size_t v90; // rdx
  __int64 v91; // r15
  wchar_t *PoolWithTag; // rax
  wchar_t *v93; // rbx
  size_t v94; // rdx
  __int128 v95; // xmm0
  _DEVICE_OBJECT *v96; // rbx
  _DEVICE_OBJECT *v97; // rdi
  NTSTATUS v98; // eax
  _WORD *Information; // rax
  unsigned int v100; // eax
  __int64 v101; // r13
  SIZE_T v102; // r14
  __int64 v103; // rbx
  PVOID v104; // rax
  char *v105; // r10
  __int64 v106; // r8
  _WORD *v107; // rcx
  __int64 v108; // r9
  __int64 v109; // rdx
  __int16 v110; // ax
  _WORD *v111; // rax
  __int64 v112; // rax
  char *v113; // r14
  unsigned int v114; // r12d
  char *v115; // rdx
  int v116; // ebx
  int v117; // eax
  __int64 v118; // rdx
  int v119; // ecx
  __int64 v120; // rax
  __int64 v121; // rbx
  char *v122; // rax
  int v123; // edx
  char *v124; // r13
  const wchar_t *v125; // r8
  char *v126; // rsi
  PVOID v127; // r15
  __int64 v128; // r13
  unsigned int v129; // eax
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // r11
  __int64 v133; // rdx
  _WORD *v134; // rcx
  __int16 v135; // ax
  _WORD *v136; // rax
  __int64 v137; // rbx
  __int64 v138; // rdx
  char *v139; // r10
  char *v140; // rcx
  __int16 v141; // ax
  char *v142; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-B9h]
  unsigned __int8 v145; // [rsp+70h] [rbp-69h]
  unsigned __int8 v146; // [rsp+71h] [rbp-68h]
  unsigned __int8 v147; // [rsp+72h] [rbp-67h]
  PVOID v148; // [rsp+78h] [rbp-61h] BYREF
  struct _KEVENT DestinationString; // [rsp+80h] [rbp-59h] BYREF
  wchar_t v150; // [rsp+98h] [rbp-41h]
  wchar_t v151; // [rsp+9Ah] [rbp-3Fh]
  wchar_t v152; // [rsp+9Ch] [rbp-3Dh]
  wchar_t v153; // [rsp+9Eh] [rbp-3Bh]
  wchar_t v154; // [rsp+A0h] [rbp-39h]
  _IRP *v155; // [rsp+A8h] [rbp-31h]
  wchar_t pszDest[4]; // [rsp+B0h] [rbp-29h] BYREF
  PVOID P; // [rsp+B8h] [rbp-21h]
  wchar_t v158[16]; // [rsp+D0h] [rbp-9h] BYREF

  v2 = *(_QWORD *)(a1 + 232);
  v3 = *(_QWORD *)(a1 + 240);
  v4 = 0;
  v155 = a2;
  Status = -1073741823;
  v8 = 0LL;
  if ( *(_BYTE *)(v2 + 1364) )
  {
    v9 = *(_BYTE **)(v3 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
        v4 = v9[6] == 32;
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    a2->IoStatus.Information = 0LL;
    v89 = *(const wchar_t **)(v3 + 32);
    if ( v89 && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v90 = *(unsigned __int16 *)(v3 + 24);
      *(_QWORD *)&DestinationString.Header.Lock = 0LL;
      Status = RtlStringCbLengthW(v89, v90, (size_t *)&DestinationString);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v91 = *(_QWORD *)&DestinationString.Header.Lock;
      if ( !*(_QWORD *)&DestinationString.Header.Lock )
        return Status;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(
                                 PagedPool,
                                 *(_QWORD *)&DestinationString.Header.Lock + 4LL,
                                 0x43627355u);
      v93 = PoolWithTag;
      if ( !PoolWithTag )
      {
        Status = -1073741670;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v54 = 21;
        goto LABEL_79;
      }
      memset(PoolWithTag, 0, v91 + 4);
      v94 = (unsigned __int64)(v91 + 2) >> 1;
      if ( v94 - 1 > 0x7FFFFFFE )
      {
        if ( v94 )
        {
          v51 = 0;
          *v93 = 0;
          goto LABEL_137;
        }
      }
      else
      {
        RtlStringCopyWorkerW_0(v93, v94, 0LL, *(STRSAFE_PCNZWCH *)(v3 + 32), InterfaceClass);
      }
      v51 = 0;
LABEL_137:
      a2->IoStatus.Information = (unsigned __int64)v93;
      Status = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v52 = 20;
      goto LABEL_76;
    }
    v95 = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_QWORD *)pszDest = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = v95;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v96 = *(_DEVICE_OBJECT **)(a1 + 224);
    v97 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    memset(&DestinationString, 0, sizeof(DestinationString));
    KeInitializeEvent(&DestinationString, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v96,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &DestinationString);
    v98 = IofCallDriver(v97, a2);
    Status = v98;
    if ( v98 == 259 )
    {
      WaitForSignal(
        &DestinationString,
        "event (waiting for sent irp to complete)",
        (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
    else if ( v98 < 0 )
    {
LABEL_147:
      if ( (Status & 0x80000000) != 0 )
        return Status;
      Information = (_WORD *)a2->IoStatus.Information;
      *(_QWORD *)&DestinationString.Header.Lock = Information;
      if ( !Information )
        return Status;
      v100 = WStrLen(Information);
      v101 = v100;
      v102 = 2LL * (v100 + 2);
      v103 = v100 + 2;
      v104 = ExAllocatePoolWithTag(PagedPool, v102, 0x43627355u);
      v148 = v104;
      if ( !v104 )
      {
        Status = -1073741670;
        goto LABEL_205;
      }
      memset(v104, 0, v102);
      v105 = (char *)v148;
      if ( (unsigned __int64)(v103 - 1) > 0x7FFFFFFE )
      {
        if ( v103 )
          *(_WORD *)v148 = 0;
      }
      else
      {
        v106 = 2147483646 - v103;
        v107 = v148;
        v108 = *(_QWORD *)&DestinationString.Header.Lock - (_QWORD)v148;
        v109 = 0LL;
        do
        {
          if ( !(v103 + v106) )
            break;
          v110 = *(_WORD *)((char *)v107 + v108);
          if ( !v110 )
            break;
          *v107 = v110;
          ++v109;
          ++v107;
          --v103;
        }
        while ( v103 );
        v111 = v107 - 1;
        if ( v103 )
          v111 = v107;
        *v111 = 0;
        v112 = v109 - 1;
        if ( v103 )
          v112 = v109;
        v8 = &v105[2 * v112];
      }
      if ( v8 + 2 < &v105[v102] )
      {
        *((_WORD *)v8 + 1) = 0;
      }
      else
      {
        *(_WORD *)&v105[2 * v101] = 0;
        *(_WORD *)&v105[2 * (unsigned int)(v101 + 1)] = 0;
      }
      v113 = v105;
      v114 = *(_DWORD *)(a1 + 8);
      v115 = v105;
      v116 = 0;
      if ( *(_WORD *)v105 )
      {
        do
        {
          v117 = WStrLen(v115);
          v119 = v117 + v116 + 15;
          v116 = v119 + 14;
          if ( !v4 )
            v116 = v119;
          v120 = (unsigned int)(v117 + 1);
          v27 = *(_WORD *)(v118 + 2 * v120) == 0;
          v115 = (char *)(v118 + 2 * v120);
        }
        while ( !v27 );
      }
      v121 = (unsigned int)(v116 + 1);
      v122 = (char *)ExAllocatePoolWithTag(
                       (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                       2LL * (unsigned int)v121,
                       0x43627355u);
      *(_QWORD *)pszDest = v122;
      v124 = v122;
      if ( v122 )
      {
        memset(v122, 0, 2LL * (unsigned int)v121);
        v125 = L"&MAUSB&MI_%02x";
        if ( !v4 )
          v125 = L"&MI_%02x";
        v126 = v124;
        RtlStringCchPrintfW(v158, 0x10uLL, v125, v114);
        v127 = v148;
        v128 = (unsigned int)WStrLen(v158) + 1;
        if ( !*(_WORD *)v148 )
        {
LABEL_195:
          v155->IoStatus.Information = *(_QWORD *)pszDest;
LABEL_203:
          ExFreePoolWithTag(v127, 0x43627355u);
LABEL_205:
          ExFreePoolWithTag(*(PVOID *)&DestinationString.Header.Lock, 0);
          return Status;
        }
        while ( 1 )
        {
          v129 = WStrLen(v113);
          v132 = v129;
          if ( v129 + (_DWORD)v128 + 1 > (unsigned int)v121 )
            break;
          v133 = (unsigned int)v121;
          if ( (unsigned __int64)(v121 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v121 )
              *(_WORD *)v126 = v131;
          }
          else
          {
            v134 = v126;
            do
            {
              if ( !(v133 + 2147483646LL - (unsigned int)v121) )
                break;
              v135 = *(_WORD *)((char *)v134 + v113 - v126);
              if ( !v135 )
                break;
              *v134++ = v135;
              --v133;
            }
            while ( v133 );
            v136 = v134 - 1;
            if ( v133 )
              v136 = v134;
            LOWORD(v131) = 0;
            *v136 = 0;
          }
          v137 = (unsigned int)(v121 - v132);
          v113 += 2 * (unsigned int)(v132 + 1);
          v138 = (unsigned int)v137;
          v139 = &v126[2 * v132];
          if ( (unsigned __int64)(v137 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v137 )
              *(_WORD *)v139 = v131;
          }
          else
          {
            v140 = &v126[2 * v132];
            do
            {
              if ( !(v138 + 2147483646LL - (unsigned int)v137) )
                break;
              v141 = *(_WORD *)&v140[(char *)v158 - v139];
              if ( !v141 )
                break;
              *(_WORD *)v140 = v141;
              v140 += 2;
              --v138;
            }
            while ( v138 );
            v142 = v140 - 2;
            if ( v138 )
              v142 = v140;
            *(_WORD *)v142 = 0;
          }
          v121 = (unsigned int)(v137 - v128);
          v126 = &v139[2 * v128];
          if ( !*(_WORD *)v113 )
            goto LABEL_195;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_ddd(
            (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
            v130,
            v131,
            0xCu,
            (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
            v121,
            v129,
            v128);
        ExFreePoolWithTag(*(PVOID *)pszDest, 0x43627355u);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v123) = 2;
          WPP_RECORDER_SF_(
            WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
            v123,
            8,
            11,
            (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
        }
        v127 = v148;
      }
      Status = -1073741668;
      goto LABEL_203;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_147;
  }
  v12 = Length - 1;
  if ( !v12 )
  {
    if ( *(_QWORD *)(v3 + 32) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v49 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 24) + 2LL, 0x43627355u);
      v50 = v49;
      if ( v49 )
        memset(v49, 0, *(unsigned __int16 *)(v3 + 24) + 2LL);
      if ( v50 )
      {
        memmove(v50, *(const void **)(v3 + 32), *(unsigned __int16 *)(v3 + 24));
        v51 = 0;
        a2->IoStatus.Information = (unsigned __int64)v50;
        Status = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v52 = 18;
LABEL_76:
        LOBYTE(v51) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v51,
          2,
          v52,
          (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      v53 = 0;
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v54 = 19;
LABEL_79:
      LOBYTE(v53) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v53,
        8,
        v54,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        154);
      return Status;
    }
    v55 = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_QWORD *)pszDest = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = v55;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v56 = *(_DEVICE_OBJECT **)(a1 + 224);
    v57 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    memset(&DestinationString, 0, sizeof(DestinationString));
    KeInitializeEvent(&DestinationString, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v56,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &DestinationString);
    v58 = IofCallDriver(v57, a2);
    Status = v58;
    if ( v58 == 259 )
    {
      WaitForSignal(
        &DestinationString,
        "event (waiting for sent irp to complete)",
        (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
    else if ( v58 < 0 )
    {
      goto LABEL_84;
    }
    Status = a2->IoStatus.Status;
LABEL_84:
    if ( (Status & 0x80000000) != 0 )
      return Status;
    v59 = *(_DWORD *)(a1 + 8);
    v60 = (char *)a2->IoStatus.Information;
    v61 = v60;
    v62 = 0;
    if ( *(_WORD *)v60 )
    {
      do
      {
        v63 = WStrLen(v60);
        v65 = v63 + v62 + 15;
        v62 = v65 + 14;
        if ( !v4 )
          v62 = v65;
        v66 = (unsigned int)(v63 + 1);
        v27 = *(_WORD *)(v64 + 2 * v66) == 0;
        v60 = (char *)(v64 + 2 * v66);
      }
      while ( !v27 );
    }
    v67 = (unsigned int)(v62 + 1);
    v68 = (char *)ExAllocatePoolWithTag(
                    (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                    2LL * (unsigned int)v67,
                    0x43627355u);
    appended = v68;
    if ( v68 )
    {
      memset(v68, 0, 2LL * (unsigned int)v67);
      v71 = L"&MAUSB&MI_%02x";
      if ( !v4 )
        v71 = L"&MI_%02x";
      v72 = appended;
      RtlStringCchPrintfW(pszDest, 0x10uLL, v71, v59);
      v73 = v61;
      v74 = (unsigned int)WStrLen(pszDest) + 1;
      if ( !*(_WORD *)v61 )
        goto LABEL_123;
      while ( 1 )
      {
        v75 = WStrLen(v61);
        v78 = v75;
        if ( v75 + (unsigned int)v76 > (unsigned int)v67 )
          break;
        v79 = (unsigned int)v67;
        if ( (unsigned __int64)(v67 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v67 )
            *(_WORD *)v72 = v77;
        }
        else
        {
          v80 = v72;
          do
          {
            if ( !(v79 + 2147483646LL - (unsigned int)v67) )
              break;
            v81 = *(_WORD *)((char *)v80 + v61 - v72);
            if ( !v81 )
              break;
            *v80++ = v81;
            --v79;
          }
          while ( v79 );
          v82 = v80 - 1;
          if ( v79 )
            v82 = v80;
          LOWORD(v77) = 0;
          *v82 = 0;
        }
        v83 = (unsigned int)(v67 - v78);
        v61 += 2 * (unsigned int)(v78 + 1);
        v84 = (unsigned int)v83;
        v85 = &v72[2 * v78];
        if ( (unsigned __int64)(v83 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v83 )
            *(_WORD *)v85 = v77;
        }
        else
        {
          v86 = &v72[2 * v78];
          do
          {
            if ( !(v84 + 2147483646LL - (unsigned int)v83) )
              break;
            v87 = *(_WORD *)&v86[(char *)pszDest - v85];
            if ( !v87 )
              break;
            *(_WORD *)v86 = v87;
            v86 += 2;
            --v84;
          }
          while ( v84 );
          v88 = v86 - 2;
          if ( v84 )
            v88 = v86;
          *(_WORD *)v88 = 0;
        }
        v67 = (unsigned int)(v83 - v74);
        v72 = &v85[2 * v74];
        if ( !*(_WORD *)v61 )
          goto LABEL_123;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_ddd(
          (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
          v76,
          v77,
          0xCu,
          (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
          v67,
          v75,
          v74);
      ExFreePoolWithTag(appended, 0x43627355u);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v69) = 2;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          v69,
          8,
          11,
          (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
      }
      v73 = v61;
    }
    appended = 0LL;
LABEL_123:
    if ( *(_QWORD *)(v3 + 32) && appended )
    {
      ExFreePoolWithTag(v73, 0);
      v73 = appended;
      appended = (char *)AppendPdoIds(appended);
    }
    ExFreePoolWithTag(v73, 0);
    if ( appended )
    {
      v155->IoStatus.Information = (unsigned __int64)appended;
      return 0;
    }
    else
    {
      v155->IoStatus.Information = 0LL;
      return (unsigned __int32)-1073741823;
    }
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      v14 = (wchar_t *)MemDup(L"0000", 0xAuLL);
      if ( v14 )
      {
        RtlStringCchPrintfW(v14, 5uLL, L"%04x", *(_DWORD *)(a1 + 8) + (*(_BYTE *)(a1 + 303) != 0 ? 0xC000 : 0));
        a2->IoStatus.Information = (unsigned __int64)v14;
        return 0;
      }
      else
      {
        Status = -1073741670;
        a2->IoStatus.Information = 0LL;
      }
    }
    else
    {
      return (unsigned __int32)a2->IoStatus.Status;
    }
    return Status;
  }
  if ( *(_QWORD *)(v3 + 48) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
  {
    v15 = IsMSOSCompatibleIDFlagSet(a1);
    if ( v15 )
    {
      v16 = (void *)PrependMSOSCompatibleIDs(a1);
    }
    else
    {
      v18 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 40) + 2LL, 0x43627355u);
      v16 = v18;
      if ( v18 )
      {
        memset(v18, 0, *(unsigned __int16 *)(v3 + 40) + 2LL);
        memmove(v16, *(const void **)(v3 + 48), *(unsigned __int16 *)(v3 + 40));
      }
    }
    if ( v16 )
    {
      a2->IoStatus.Information = (unsigned __int64)v16;
      Status = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = "custom & MSOS comaptibleID";
        if ( !v15 )
          v19 = "custom compatibleID";
        WPP_RECORDER_SF_sq(
          *(_QWORD *)(a1 + 392),
          (__int64)v19,
          (__int64)"custom compatibleID",
          v17,
          InterfaceClass,
          v19);
      }
    }
    else
    {
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = "custom & MSOS compatibleID";
        if ( !v15 )
          v20 = "custom compatibleID";
        WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), 0LL, (__int64)"custom compatibleID", v17, InterfaceClass, v20);
      }
    }
    return Status;
  }
  v21 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v3 + 8);
  if ( !v21 )
  {
    Status = -1073741670;
    a2->IoStatus.Information = 0LL;
    return Status;
  }
  v22 = *(_BYTE *)(a1 + 304);
  if ( v22 )
  {
    v21 = USBD_ParseConfigurationDescriptorEx(
            *(PUSB_CONFIGURATION_DESCRIPTOR *)(v2 + 48),
            v21,
            v21->bInterfaceNumber,
            v22,
            -1,
            -1,
            -1);
    v2 = *(_QWORD *)(a1 + 232);
  }
  bInterfaceClass = v21->bInterfaceClass;
  bInterfaceSubClass = v21->bInterfaceSubClass;
  bInterfaceProtocol = v21->bInterfaceProtocol;
  v26 = *(_BYTE **)(v3 + 16);
  v146 = bInterfaceClass;
  v145 = bInterfaceSubClass;
  v147 = bInterfaceProtocol;
  if ( v26 )
  {
    bInterfaceClass = v26[4];
    bInterfaceProtocol = v26[6];
    v146 = bInterfaceClass;
    v145 = v26[5];
    v147 = bInterfaceProtocol;
  }
  v27 = *(_QWORD *)(v2 + 1128) == 0LL;
  v28 = 0LL;
  v29 = *(_QWORD *)(v2 + 1120);
  v30 = 0LL;
  *(_QWORD *)&DestinationString.Header.Lock = 0LL;
  v148 = 0LL;
  if ( v27 )
  {
    if ( v29 )
    {
      v31 = 0;
      if ( *(_BYTE *)(v29 + 8) )
      {
        while ( 1 )
        {
          v32 = v29 + 24LL * v31;
          if ( *(unsigned __int8 *)(v32 + 16) == *(_DWORD *)(a1 + 8) )
            break;
          if ( ++v31 >= *(unsigned __int8 *)(v29 + 8) )
            goto LABEL_43;
        }
        v28 = v32 + 18;
        v30 = (PVOID)(v32 + 26);
      }
    }
  }
  else
  {
    GetFunctionMsOs20CompatibleIDs(a1, &DestinationString, &v148, v29);
    v28 = *(_QWORD *)&DestinationString.Header.Lock;
    v30 = v148;
  }
LABEL_43:
  v33 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
  v151 = NibbleW[bInterfaceClass & 0xF];
  v150 = v33;
  v152 = NibbleW[(unsigned __int64)v145 >> 4];
  v153 = NibbleW[v145 & 0xF];
  v34 = bInterfaceProtocol & 0xF;
  v35 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
  v154 = NibbleW[v34];
  v36 = (char *)BuildMSOSCompatibleIDs(v28, v30, 144LL, &v148);
  if ( v36 )
  {
    v37 = v150;
    v38 = (unsigned __int64)(unsigned int)v148 >> 1;
    v39 = (unsigned __int64)(unsigned int)((_DWORD)v148 + 144) >> 1;
    *(_OWORD *)&v36[2 * v38] = xmmword_1C001B0A0;
    *(_OWORD *)&v36[2 * v38 + 16] = xmmword_1C001B0B0;
    *(_OWORD *)&v36[2 * v38 + 32] = xmmword_1C001B0C0;
    *(_OWORD *)&v36[2 * v38 + 48] = xmmword_1C001B0D0;
    *(_OWORD *)&v36[2 * v38 + 64] = xmmword_1C001B0E0;
    *(_OWORD *)&v36[2 * v38 + 80] = xmmword_1C001B0F0;
    *(_OWORD *)&v36[2 * v38 + 96] = xmmword_1C001B100;
    *(_OWORD *)&v36[2 * v38 + 112] = xmmword_1C001B110;
    *(_OWORD *)&v36[2 * v38 + 128] = xmmword_1C001B120;
    *(_WORD *)&v36[2 * v38 + 136] = v37;
    *(_WORD *)&v36[2 * v38 + 86] = v37;
    *(_WORD *)&v36[2 * v38 + 20] = v37;
    v40 = v151;
    *(_WORD *)&v36[2 * v38 + 138] = v151;
    *(_WORD *)&v36[2 * v38 + 88] = v40;
    *(_WORD *)&v36[2 * v38 + 22] = v40;
    v41 = v152;
    *(_WORD *)&v36[2 * v38 + 110] = v152;
    *(_WORD *)&v36[2 * v38 + 44] = v41;
    v42 = v153;
    *(_WORD *)&v36[2 * v38 + 112] = v153;
    *(_WORD *)&v36[2 * v38 + 46] = v42;
    *(_WORD *)&v36[2 * v38 + 62] = v154;
    *(_WORD *)&v36[2 * v38 + 60] = v35;
    *(_WORD *)&v36[2 * v39] = 0;
  }
  Flink = 0LL;
  *(_QWORD *)pszDest = 0LL;
  P = 0LL;
  *(_QWORD *)&DestinationString.Header.Lock = 0LL;
  v44 = v36;
  v45 = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
  P = v45;
  if ( v45 )
  {
    *v45 = 0LL;
    v45[1] = 0LL;
    v45 = P;
  }
  pszDest[1] = 16;
  if ( v45 )
  {
    if ( v146 == 1 && (v147 & 0xDF) == 0 )
    {
      if ( GetControllerSuffix(pszDest, a1) )
      {
        v46 = (_LIST_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0xC0uLL, 0x43627355u);
        DestinationString.Header.WaitListHead.Flink = v46;
        Flink = v46;
        if ( v46 )
          memset(v46, 0, 0xC0uLL);
        v45 = P;
        HIWORD(DestinationString.Header.LockNV) = 192;
        if ( P )
        {
          Status = 0;
          if ( RtlUnicodeStringPrintf(
                 (PUNICODE_STRING)&DestinationString,
                 L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
                 1LL) >= 0 )
          {
            v44 = AppendPdoIdsReverse(v36, (const void **)&DestinationString);
            ExFreePoolWithTag(v36, 0x43627355u);
          }
          v45 = P;
          Flink = DestinationString.Header.WaitListHead.Flink;
          goto LABEL_59;
        }
      }
      else
      {
        v45 = P;
      }
    }
    Status = 0;
LABEL_59:
    if ( Flink )
    {
      ExFreePoolWithTag(Flink, 0x43627355u);
      v45 = P;
    }
    if ( v45 )
      ExFreePoolWithTag(v45, 0x43627355u);
    if ( *(_QWORD *)(v3 + 48) && v44 )
    {
      v47 = AppendPdoIds(v44);
      v48 = v44;
      v44 = (char *)v47;
      ExFreePoolWithTag(v48, 0x43627355u);
    }
    v155->IoStatus.Information = (unsigned __int64)v44;
    if ( !v44 )
      return (unsigned __int32)-1073741670;
  }
  return Status;
}
