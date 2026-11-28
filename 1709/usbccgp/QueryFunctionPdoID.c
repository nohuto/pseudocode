/*
 * XREFs of QueryFunctionPdoID @ 0x1C0023870
 * Callers:
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     SetCompletionRoutine @ 0x1C0005830 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     WStrLen @ 0x1C00095D0 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C0009600 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C0009680 (MemDup.c)
 *     __security_check_cookie @ 0x1C000AD30 (__security_check_cookie.c)
 *     AppendPdoIdsReverse @ 0x1C000AD7C (AppendPdoIdsReverse.c)
 *     RtlUnicodeStringPrintf @ 0x1C000AE44 (RtlUnicodeStringPrintf.c)
 *     GetControllerSuffix @ 0x1C000BB2C (GetControllerSuffix.c)
 *     memmove @ 0x1C000C200 (memmove.c)
 *     memset @ 0x1C000C540 (memset.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C000F6CC (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C000FAB0 (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C000FB28 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C000FDD8 (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C000FF18 (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C001F040 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C00247D0 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C0026F54 (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002744C (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002788C (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C0027934 (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  __int64 v2; // r10
  __int64 v3; // r15
  bool v4; // r14
  unsigned __int32 Status; // edi
  __int64 v8; // r13
  _BYTE *v9; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int Length; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  wchar_t *v14; // rbx
  char v15; // r14
  __int64 v16; // rdx
  void *v17; // rbx
  PVOID v18; // rax
  const char *v19; // rdx
  const char *v20; // rax
  PUSB_INTERFACE_DESCRIPTOR v21; // rax
  unsigned __int8 v22; // dl
  unsigned __int8 bInterfaceClass; // r13
  unsigned __int8 bInterfaceSubClass; // cl
  unsigned __int8 bInterfaceProtocol; // r12
  _BYTE *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r14
  __int64 v30; // r9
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
  wchar_t *Buffer; // rbx
  char *v44; // r12
  _LIST_ENTRY *Flink; // rax
  wchar_t *v46; // rax
  __int64 v47; // rax
  char *v48; // rcx
  PVOID v49; // rax
  int v50; // edx
  void *v51; // rbx
  size_t v52; // rdx
  int v53; // r9d
  int v54; // r9d
  _DEVICE_OBJECT *v55; // rbx
  _DEVICE_OBJECT *v56; // rdi
  NTSTATUS v57; // eax
  _WORD *v58; // rax
  unsigned int v59; // r12d
  _WORD *v60; // r8
  char *v61; // rsi
  int v62; // ebx
  int v63; // eax
  __int16 v64; // r9
  int v65; // edx
  __int64 v66; // r8
  __int64 v67; // rbx
  char *v68; // rax
  int v69; // edx
  char *appended; // r13
  char *v71; // rdi
  const wchar_t *v72; // r8
  char *v73; // r12
  __int64 v74; // r14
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
  size_t v89; // rdx
  const wchar_t *v90; // rcx
  __int64 v91; // r14
  wchar_t *PoolWithTag; // rax
  wchar_t *v93; // rbx
  _DEVICE_OBJECT *v94; // rbx
  _DEVICE_OBJECT *v95; // rdi
  NTSTATUS v96; // eax
  _WORD *Information; // rax
  __int64 v98; // r15
  __int64 v99; // rbx
  PVOID v100; // rax
  __int64 v101; // r11
  _WORD *v102; // rcx
  __int64 v103; // r9
  int v104; // r10d
  __int64 v105; // rdx
  __int16 v106; // ax
  _WORD *v107; // rcx
  char *v108; // r13
  char *v109; // r15
  unsigned int v110; // r12d
  char *v111; // r8
  int v112; // ebx
  int v113; // eax
  int v114; // edx
  __int64 v115; // r8
  __int64 v116; // rbx
  PVOID v117; // rax
  int v118; // edx
  char *v119; // rsi
  const wchar_t *v120; // r8
  __int64 v121; // r14
  unsigned int v122; // eax
  __int64 v123; // rdx
  __int64 v124; // r8
  __int64 v125; // r11
  __int64 v126; // rdx
  _WORD *v127; // rcx
  __int16 v128; // ax
  _WORD *v129; // rax
  __int64 v130; // rbx
  __int64 v131; // rdx
  char *v132; // r10
  char *v133; // rcx
  __int16 v134; // ax
  char *v135; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-A9h]
  unsigned __int8 v138; // [rsp+70h] [rbp-59h]
  unsigned __int8 v139; // [rsp+71h] [rbp-58h]
  unsigned __int8 v140; // [rsp+72h] [rbp-57h]
  struct _KEVENT Event; // [rsp+78h] [rbp-51h] BYREF
  wchar_t v142; // [rsp+90h] [rbp-39h]
  wchar_t v143; // [rsp+92h] [rbp-37h]
  wchar_t v144; // [rsp+94h] [rbp-35h]
  wchar_t v145; // [rsp+96h] [rbp-33h]
  wchar_t v146; // [rsp+98h] [rbp-31h]
  _IRP *v147; // [rsp+A0h] [rbp-29h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-21h] BYREF
  wchar_t pszDest[16]; // [rsp+C8h] [rbp-1h] BYREF

  v2 = *(_QWORD *)(a1 + 232);
  v3 = *(_QWORD *)(a1 + 240);
  v4 = 0;
  v147 = a2;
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
    if ( *(_QWORD *)(v3 + 32) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v89 = *(unsigned __int16 *)(v3 + 24);
      v90 = *(const wchar_t **)(v3 + 32);
      *(_QWORD *)&Event.Header.Lock = 0LL;
      Status = RtlStringCbLengthW(v90, v89, (size_t *)&Event);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v91 = *(_QWORD *)&Event.Header.Lock;
      if ( !*(_QWORD *)&Event.Header.Lock )
        return Status;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, *(_QWORD *)&Event.Header.Lock + 4LL, 0x43627355u);
      v93 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v91 + 4);
        v52 = (unsigned __int64)(v91 + 2) >> 1;
        if ( v52 - 1 > 0x7FFFFFFE )
        {
          if ( v52 )
          {
            *v93 = 0;
            Status = 0;
            a2->IoStatus.Information = (unsigned __int64)v93;
            v53 = 20;
            goto LABEL_71;
          }
        }
        else
        {
          RtlStringCopyWorkerW_0(v93, v52, 0LL, *(STRSAFE_PCNZWCH *)(v3 + 32), InterfaceClass);
        }
        a2->IoStatus.Information = (unsigned __int64)v93;
        Status = 0;
        v53 = 20;
LABEL_71:
        LOBYTE(v52) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v52,
          2,
          v53,
          (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      Status = -1073741670;
      v54 = 21;
LABEL_73:
      LOBYTE(v50) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v50,
        8,
        v54,
        (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids,
        -1073741670);
      return Status;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v94 = *(_DEVICE_OBJECT **)(a1 + 224);
    v95 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v94,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v96 = IofCallDriver(v95, a2);
    Status = v96;
    if ( v96 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
    else if ( v96 < 0 )
    {
LABEL_134:
      if ( (Status & 0x80000000) != 0 )
        return Status;
      Information = (_WORD *)a2->IoStatus.Information;
      *(_QWORD *)&Event.Header.Lock = Information;
      if ( !Information )
        return Status;
      v98 = (unsigned int)WStrLen(Information) + 2;
      v99 = v98;
      v100 = ExAllocatePoolWithTag(PagedPool, 2 * v98, 0x43627355u);
      *(_QWORD *)&DestinationString.Length = v100;
      if ( !v100 )
      {
        Status = -1073741670;
        goto LABEL_189;
      }
      memset(v100, 0, 2 * v98);
      if ( (unsigned __int64)(v98 - 1) > 0x7FFFFFFE )
      {
        if ( (_DWORD)v98 )
          **(_WORD **)&DestinationString.Length = 0;
      }
      else
      {
        v101 = *(_QWORD *)&DestinationString.Length;
        v102 = *(_WORD **)&DestinationString.Length;
        v103 = *(_QWORD *)&Event.Header.Lock - *(_QWORD *)&DestinationString.Length;
        v104 = 0;
        v105 = 0LL;
        while ( 2147483646 - v98 + v99 )
        {
          v106 = *(_WORD *)((char *)v102 + v103);
          if ( !v106 )
            break;
          *v102 = v106;
          ++v105;
          ++v102;
          if ( !--v99 )
            goto LABEL_144;
        }
        if ( v99 )
          goto LABEL_145;
LABEL_144:
        --v102;
        v104 = -2147483643;
        --v105;
LABEL_145:
        *v102 = 0;
        if ( (int)(v104 + 0x80000000) < 0 || v104 == -2147483643 )
          v8 = v101 + 2 * v105;
      }
      v107 = (_WORD *)(v8 + 2);
      v108 = *(char **)&DestinationString.Length;
      if ( (unsigned __int64)v107 < 2 * v98 + *(_QWORD *)&DestinationString.Length )
      {
        *v107 = 0;
      }
      else
      {
        *(_WORD *)(*(_QWORD *)&DestinationString.Length + 2LL * (unsigned int)(v98 - 1)) = 0;
        *(_WORD *)&v108[2 * (unsigned int)(v98 - 2)] = 0;
      }
      v109 = v108;
      v110 = *(_DWORD *)(a1 + 8);
      v111 = v108;
      v112 = 0;
      while ( *(_WORD *)v111 )
      {
        v113 = WStrLen(v111);
        v114 = v113 + v112 + 15;
        v112 = v114 + 14;
        v111 = (char *)(v115 + 2LL * (unsigned int)(v113 + 1));
        if ( !v4 )
          v112 = v114;
      }
      v116 = (unsigned int)(v112 + 1);
      v117 = ExAllocatePoolWithTag(
               (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
               2LL * (unsigned int)v116,
               0x43627355u);
      *(_QWORD *)&DestinationString.Length = v117;
      if ( v117 )
      {
        memset(v117, 0, 2LL * (unsigned int)v116);
        v119 = *(char **)&DestinationString.Length;
        v120 = L"&MAUSB&MI_%02x";
        if ( !v4 )
          v120 = L"&MI_%02x";
        RtlStringCchPrintfW(pszDest, 0x10uLL, v120, v110);
        v121 = (unsigned int)WStrLen(pszDest) + 1;
        if ( !*(_WORD *)v108 )
        {
LABEL_183:
          v147->IoStatus.Information = *(_QWORD *)&DestinationString.Length;
LABEL_187:
          ExFreePoolWithTag(v108, 0x43627355u);
LABEL_189:
          ExFreePoolWithTag(*(PVOID *)&Event.Header.Lock, 0);
          return Status;
        }
        while ( 1 )
        {
          v122 = WStrLen(v109);
          v125 = v122;
          if ( v122 + (_DWORD)v121 + 1 > (unsigned int)v116 )
            break;
          v126 = (unsigned int)v116;
          if ( (unsigned __int64)(v116 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v116 )
              *(_WORD *)v119 = 0;
          }
          else
          {
            v127 = v119;
            do
            {
              if ( !(2147483646LL - (unsigned int)v116 + v126) )
                break;
              v128 = *(_WORD *)((char *)v127 + v109 - v119);
              if ( !v128 )
                break;
              *v127++ = v128;
              --v126;
            }
            while ( v126 );
            v129 = v127 - 1;
            if ( v126 )
              v129 = v127;
            *v129 = 0;
          }
          v130 = (unsigned int)(v116 - v125);
          v109 += 2 * (unsigned int)(v125 + 1);
          v131 = (unsigned int)v130;
          v132 = &v119[2 * v125];
          if ( (unsigned __int64)(v130 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v130 )
              *(_WORD *)v132 = 0;
          }
          else
          {
            v133 = &v119[2 * v125];
            do
            {
              if ( !(2147483646LL - (unsigned int)v130 + v131) )
                break;
              v134 = *(_WORD *)&v133[(char *)pszDest - v132];
              if ( !v134 )
                break;
              *(_WORD *)v133 = v134;
              v133 += 2;
              --v131;
            }
            while ( v131 );
            v135 = v133 - 2;
            if ( v131 )
              v135 = v133;
            *(_WORD *)v135 = 0;
          }
          v116 = (unsigned int)(v130 - v121);
          v119 = &v132[2 * v121];
          if ( !*(_WORD *)v109 )
            goto LABEL_183;
        }
        WPP_RECORDER_SF_ddd(
          (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
          v123,
          v124,
          0xCu,
          (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
          v116,
          v122,
          v121);
        ExFreePoolWithTag(*(PVOID *)&DestinationString.Length, 0x43627355u);
      }
      else
      {
        LOBYTE(v118) = 2;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          v118,
          8,
          11,
          (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
      }
      Status = -1073741668;
      goto LABEL_187;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_134;
  }
  v12 = Length - 1;
  if ( !v12 )
  {
    if ( *(_QWORD *)(v3 + 32) && (*(_DWORD *)(v3 + 80) & 1) == 0 )
    {
      v49 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 24) + 2LL, 0x43627355u);
      v51 = v49;
      if ( v49 )
      {
        memset(v49, 0, *(unsigned __int16 *)(v3 + 24) + 2LL);
        memmove(v51, *(const void **)(v3 + 32), *(unsigned __int16 *)(v3 + 24));
        a2->IoStatus.Information = (unsigned __int64)v51;
        Status = 0;
        v53 = 18;
        goto LABEL_71;
      }
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      v54 = 19;
      goto LABEL_73;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v55 = *(_DEVICE_OBJECT **)(a1 + 224);
    v56 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v55,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v57 = IofCallDriver(v56, a2);
    Status = v57;
    if ( v57 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
    else if ( v57 < 0 )
    {
      goto LABEL_78;
    }
    Status = a2->IoStatus.Status;
LABEL_78:
    if ( (Status & 0x80000000) != 0 )
      return Status;
    v58 = (_WORD *)a2->IoStatus.Information;
    v59 = *(_DWORD *)(a1 + 8);
    v60 = v58;
    v61 = (char *)v58;
    v62 = 0;
    if ( *v58 )
    {
      do
      {
        v63 = WStrLen(v60);
        v65 = v63 + v62 + 15;
        v62 = v65 + 14;
        v60 = (_WORD *)(v66 + 2LL * (unsigned int)(v63 + 1));
        if ( !v4 )
          v62 = v65;
      }
      while ( *v60 != v64 );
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
      v71 = appended;
      v72 = L"&MAUSB&MI_%02x";
      if ( !v4 )
        v72 = L"&MI_%02x";
      RtlStringCchPrintfW(&DestinationString.Length, 0x10uLL, v72, v59);
      v73 = v61;
      v74 = (unsigned int)WStrLen(&DestinationString) + 1;
      if ( !*(_WORD *)v61 )
        goto LABEL_113;
      while ( 1 )
      {
        v75 = WStrLen(v61);
        v78 = v75;
        if ( v75 + (_DWORD)v74 + 1 > (unsigned int)v67 )
          break;
        v79 = (unsigned int)v67;
        if ( (unsigned __int64)(v67 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v67 )
            *(_WORD *)v71 = v77;
        }
        else
        {
          v80 = v71;
          do
          {
            if ( !(2147483646LL - (unsigned int)v67 + v79) )
              break;
            v81 = *(_WORD *)((char *)v80 + v61 - v71);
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
        v85 = &v71[2 * v78];
        if ( (unsigned __int64)(v83 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v83 )
            *(_WORD *)v85 = v77;
        }
        else
        {
          v86 = &v71[2 * v78];
          do
          {
            if ( !(2147483646LL - (unsigned int)v83 + v84) )
              break;
            v87 = *(_WORD *)&v86[(char *)&DestinationString - v85];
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
        v71 = &v85[2 * v74];
        if ( !*(_WORD *)v61 )
          goto LABEL_113;
      }
      WPP_RECORDER_SF_ddd(
        (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
        v76,
        v77,
        0xCu,
        (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
        v67,
        v75,
        v74);
      ExFreePoolWithTag(appended, 0x43627355u);
    }
    else
    {
      LOBYTE(v69) = 2;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        v69,
        8,
        11,
        (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
      v73 = v61;
    }
    appended = 0LL;
LABEL_113:
    if ( *(_QWORD *)(v3 + 32) && appended )
    {
      ExFreePoolWithTag(v73, 0);
      v73 = appended;
      appended = (char *)AppendPdoIds(appended);
    }
    ExFreePoolWithTag(v73, 0);
    if ( appended )
    {
      v147->IoStatus.Information = (unsigned __int64)appended;
      return 0;
    }
    else
    {
      v147->IoStatus.Information = 0LL;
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
      v17 = (void *)PrependMSOSCompatibleIDs(a1);
    }
    else
    {
      v18 = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v3 + 40) + 2LL, 0x43627355u);
      v17 = v18;
      if ( !v18 )
      {
LABEL_24:
        Status = -1073741670;
        a2->IoStatus.Information = 0LL;
        v20 = "custom & MSOS compatibleID";
        if ( !v15 )
          v20 = "custom compatibleID";
        WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), v16, (__int64)"custom compatibleID", 0LL, InterfaceClass, v20);
        return Status;
      }
      memset(v18, 0, *(unsigned __int16 *)(v3 + 40) + 2LL);
      memmove(v17, *(const void **)(v3 + 48), *(unsigned __int16 *)(v3 + 40));
    }
    if ( v17 )
    {
      a2->IoStatus.Information = (unsigned __int64)v17;
      Status = 0;
      v19 = "custom & MSOS comaptibleID";
      if ( !v15 )
        v19 = "custom compatibleID";
      WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)v19, (__int64)"custom compatibleID", 0LL, InterfaceClass, v19);
      return Status;
    }
    goto LABEL_24;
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
    v21 = USBD_ParseConfigurationDescriptorEx(
            *(PUSB_CONFIGURATION_DESCRIPTOR *)(v2 + 48),
            v21,
            v21->bInterfaceNumber,
            v22,
            -1,
            -1,
            -1);
  bInterfaceClass = v21->bInterfaceClass;
  bInterfaceSubClass = v21->bInterfaceSubClass;
  bInterfaceProtocol = v21->bInterfaceProtocol;
  v26 = *(_BYTE **)(v3 + 16);
  v139 = bInterfaceClass;
  v138 = bInterfaceSubClass;
  v140 = bInterfaceProtocol;
  if ( v26 )
  {
    bInterfaceClass = v26[4];
    bInterfaceProtocol = v26[6];
    v139 = bInterfaceClass;
    v138 = v26[5];
    v140 = bInterfaceProtocol;
  }
  v27 = *(_QWORD *)(a1 + 232);
  v28 = 0LL;
  *(_QWORD *)&Event.Header.Lock = 0LL;
  v29 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v30 = *(_QWORD *)(v27 + 1120);
  if ( *(_QWORD *)(v27 + 1128) )
  {
    GetFunctionMsOs20CompatibleIDs(a1, &Event, &DestinationString, v30);
    v28 = *(_QWORD *)&Event.Header.Lock;
    v29 = *(_QWORD *)&DestinationString.Length;
  }
  else if ( v30 )
  {
    v31 = 0;
    if ( *(_BYTE *)(v30 + 8) )
    {
      while ( 1 )
      {
        v32 = v30 + 24LL * v31;
        if ( *(unsigned __int8 *)(v32 + 16) == *(_DWORD *)(a1 + 8) )
          break;
        if ( ++v31 >= *(unsigned __int8 *)(v30 + 8) )
          goto LABEL_41;
      }
      v28 = v32 + 18;
      v29 = v32 + 26;
    }
  }
LABEL_41:
  v33 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
  v143 = NibbleW[bInterfaceClass & 0xF];
  v142 = v33;
  v144 = NibbleW[(unsigned __int64)v138 >> 4];
  v145 = NibbleW[v138 & 0xF];
  v34 = bInterfaceProtocol & 0xF;
  v35 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
  v146 = NibbleW[v34];
  v36 = (char *)BuildMSOSCompatibleIDs(v28, v29, 144LL, &DestinationString);
  if ( v36 )
  {
    v37 = v142;
    v38 = (unsigned __int64)*(unsigned int *)&DestinationString.Length >> 1;
    v39 = (unsigned __int64)(unsigned int)(*(_DWORD *)&DestinationString.Length + 144) >> 1;
    *(_OWORD *)&v36[2 * v38] = xmmword_1C0019080;
    *(_OWORD *)&v36[2 * v38 + 16] = xmmword_1C0019090;
    *(_OWORD *)&v36[2 * v38 + 32] = xmmword_1C00190A0;
    *(_OWORD *)&v36[2 * v38 + 48] = xmmword_1C00190B0;
    *(_OWORD *)&v36[2 * v38 + 64] = xmmword_1C00190C0;
    *(_OWORD *)&v36[2 * v38 + 80] = xmmword_1C00190D0;
    *(_OWORD *)&v36[2 * v38 + 96] = xmmword_1C00190E0;
    *(_OWORD *)&v36[2 * v38 + 112] = xmmword_1C00190F0;
    *(_OWORD *)&v36[2 * v38 + 128] = xmmword_1C0019100;
    *(_WORD *)&v36[2 * v38 + 136] = v37;
    *(_WORD *)&v36[2 * v38 + 86] = v37;
    *(_WORD *)&v36[2 * v38 + 20] = v37;
    v40 = v143;
    *(_WORD *)&v36[2 * v38 + 138] = v143;
    *(_WORD *)&v36[2 * v38 + 88] = v40;
    *(_WORD *)&v36[2 * v38 + 22] = v40;
    v41 = v144;
    *(_WORD *)&v36[2 * v38 + 110] = v144;
    *(_WORD *)&v36[2 * v38 + 44] = v41;
    v42 = v145;
    *(_WORD *)&v36[2 * v38 + 112] = v145;
    *(_WORD *)&v36[2 * v38 + 46] = v42;
    *(_WORD *)&v36[2 * v38 + 62] = v146;
    *(_WORD *)&v36[2 * v38 + 60] = v35;
    *(_WORD *)&v36[2 * v39] = 0;
  }
  Buffer = 0LL;
  *(_QWORD *)&Event.Header.Lock = 0LL;
  Event.Header.WaitListHead.Flink = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v44 = v36;
  Flink = (_LIST_ENTRY *)ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
  Event.Header.WaitListHead.Flink = Flink;
  if ( Flink )
  {
    Flink->Flink = 0LL;
    Flink->Blink = 0LL;
    Flink = Event.Header.WaitListHead.Flink;
  }
  HIWORD(Event.Header.LockNV) = 16;
  if ( Flink )
  {
    if ( v139 == 1 && (v140 & 0xDF) == 0 )
    {
      if ( GetControllerSuffix(&Event, a1) )
      {
        v46 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, 0xC0uLL, 0x43627355u);
        DestinationString.Buffer = v46;
        Buffer = v46;
        if ( v46 )
          memset(v46, 0, 0xC0uLL);
        Flink = Event.Header.WaitListHead.Flink;
        DestinationString.MaximumLength = 192;
        if ( Event.Header.WaitListHead.Flink )
        {
          Status = 0;
          if ( RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
                 1LL) >= 0 )
          {
            v44 = AppendPdoIdsReverse(v36, (const void **)&DestinationString);
            ExFreePoolWithTag(v36, 0x43627355u);
          }
          Flink = Event.Header.WaitListHead.Flink;
          Buffer = DestinationString.Buffer;
          goto LABEL_57;
        }
      }
      else
      {
        Flink = Event.Header.WaitListHead.Flink;
      }
    }
    Status = 0;
LABEL_57:
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0x43627355u);
      Flink = Event.Header.WaitListHead.Flink;
    }
    if ( Flink )
      ExFreePoolWithTag(Flink, 0x43627355u);
    if ( *(_QWORD *)(v3 + 48) && v44 )
    {
      v47 = AppendPdoIds(v44);
      v48 = v44;
      v44 = (char *)v47;
      ExFreePoolWithTag(v48, 0x43627355u);
    }
    if ( !v44 )
      Status = -1073741670;
    v147->IoStatus.Information = (unsigned __int64)v44;
  }
  return Status;
}
