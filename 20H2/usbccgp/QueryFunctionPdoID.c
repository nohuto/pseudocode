/*
 * XREFs of QueryFunctionPdoID @ 0x1C00235D0
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022710 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00062F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C0006A60 (SetCompletionRoutine.c)
 *     WStrLen @ 0x1C0007080 (WStrLen.c)
 *     RtlStringCchPrintfW @ 0x1C00070B0 (RtlStringCchPrintfW.c)
 *     MemDup @ 0x1C0007140 (MemDup.c)
 *     __security_check_cookie @ 0x1C000D200 (__security_check_cookie.c)
 *     AppendPdoIdsReverse @ 0x1C000D2A8 (AppendPdoIdsReverse.c)
 *     Feature_IPPoverUSB__private_IsEnabled @ 0x1C000D37C (Feature_IPPoverUSB__private_IsEnabled.c)
 *     RtlUnicodeStringPrintf @ 0x1C000D49C (RtlUnicodeStringPrintf.c)
 *     CheckIppUsbAltIndex @ 0x1C000F06C (CheckIppUsbAltIndex.c)
 *     GetControllerSuffix @ 0x1C000F250 (GetControllerSuffix.c)
 *     IHVPrinterDriversAllowed @ 0x1C000F374 (IHVPrinterDriversAllowed.c)
 *     PreferIppUsb @ 0x1C000F45C (PreferIppUsb.c)
 *     memmove @ 0x1C000FC00 (memmove.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011E44 (WPP_RECORDER_SF_ddd.c)
 *     RtlStringCbLengthW @ 0x1C001225C (RtlStringCbLengthW.c)
 *     RtlStringCopyWorkerW_0 @ 0x1C00122D4 (RtlStringCopyWorkerW_0.c)
 *     WPP_RECORDER_SF_sd @ 0x1C001258C (WPP_RECORDER_SF_sd.c)
 *     WPP_RECORDER_SF_sq @ 0x1C00126D4 (WPP_RECORDER_SF_sq.c)
 *     WaitForSignal @ 0x1C00234A0 (WaitForSignal.c)
 *     BuildMSOSCompatibleIDs @ 0x1C0024750 (BuildMSOSCompatibleIDs.c)
 *     AppendPdoIds @ 0x1C002B2B8 (AppendPdoIds.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002B828 (GetFunctionMsOs20CompatibleIDs.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002BCD0 (IsMSOSCompatibleIDFlagSet.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002BD9C (PrependMSOSCompatibleIDs.c)
 */

__int64 __fastcall QueryFunctionPdoID(__int64 a1, _IRP *a2)
{
  int v2; // r12d
  __int64 v3; // r8
  __int64 v4; // r13
  int v7; // r14d
  unsigned __int32 Status; // r15d
  _BYTE *v9; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Length; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  wchar_t *v14; // rbx
  char v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  void *v21; // rax
  const char *v22; // rdx
  const char *v23; // rax
  PUSB_INTERFACE_DESCRIPTOR v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // r9
  __int64 v27; // r12
  unsigned int v28; // edx
  __int64 v29; // r8
  _BYTE *v30; // rax
  unsigned __int8 bInterfaceClass; // cl
  unsigned __int8 bInterfaceSubClass; // r8
  unsigned __int8 bInterfaceProtocol; // dl
  wchar_t v34; // bx
  wchar_t v35; // r13
  char *v36; // rdx
  wchar_t v37; // r8
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  wchar_t v40; // r8
  char *v41; // r13
  unsigned int v42; // edi
  __int64 v43; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v45; // rax
  char *v46; // rcx
  __int64 v47; // rcx
  void *v48; // rax
  int v49; // edx
  unsigned __int64 v50; // rbx
  size_t v51; // rdx
  int v52; // r9d
  int v53; // r9d
  __int128 v54; // xmm0
  __int64 v55; // rax
  _DEVICE_OBJECT *v56; // rbx
  _DEVICE_OBJECT *v57; // rdi
  NTSTATUS v58; // eax
  _WORD *v59; // rdi
  unsigned int v60; // r15d
  char *v61; // rsi
  _WORD *v62; // r8
  int v63; // ebx
  int v64; // edx
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // rax
  bool v68; // zf
  __int64 v69; // rbx
  __int64 v70; // rax
  int v71; // edx
  void *appended; // r12
  char *v73; // rdi
  int v74; // r14d
  __int64 v75; // r14
  unsigned int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r11
  __int64 v80; // rdx
  _WORD *v81; // rcx
  __int16 v82; // ax
  _WORD *v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rdx
  char *v86; // r10
  char *v87; // rcx
  __int16 v88; // ax
  char *v89; // rax
  const wchar_t *v90; // rcx
  size_t v91; // rdx
  __int64 v92; // r14
  __int64 v93; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v95; // rbx
  __int128 v96; // xmm0
  __int64 v97; // rax
  _DEVICE_OBJECT *v98; // rbx
  _DEVICE_OBJECT *v99; // rdi
  NTSTATUS v100; // eax
  _WORD *Information; // rax
  unsigned int v102; // eax
  __int64 v103; // rcx
  __int64 v104; // r13
  __int64 v105; // rbx
  _WORD *v106; // r10
  __int64 v107; // r8
  _WORD *v108; // rcx
  __int64 v109; // r9
  __int64 v110; // rdx
  __int16 v111; // ax
  _WORD *v112; // rax
  __int64 v113; // rax
  char *v114; // rcx
  _WORD *v115; // rcx
  _WORD *v116; // rdx
  unsigned int v117; // r13d
  int v118; // ebx
  _WORD *v119; // rsi
  int v120; // eax
  __int64 v121; // rdx
  int v122; // ecx
  __int64 v123; // rax
  __int64 v124; // rbx
  void *v125; // rax
  int v126; // edx
  void *v127; // r12
  char *v128; // rdi
  int v129; // r14d
  __int64 v130; // r14
  unsigned int v131; // eax
  __int64 v132; // rdx
  __int64 v133; // r8
  __int64 v134; // r11
  __int64 v135; // rdx
  _WORD *v136; // rcx
  __int16 v137; // ax
  _WORD *v138; // rax
  __int64 v139; // rbx
  __int64 v140; // rdx
  char *v141; // r10
  char *v142; // rcx
  __int16 v143; // ax
  char *v144; // rax
  size_t InterfaceClass; // [rsp+20h] [rbp-B9h]
  unsigned __int8 v147; // [rsp+70h] [rbp-69h]
  unsigned __int8 v148; // [rsp+71h] [rbp-68h]
  _WORD *v150; // [rsp+80h] [rbp-59h] BYREF
  wchar_t v151; // [rsp+88h] [rbp-51h]
  wchar_t v152; // [rsp+8Ah] [rbp-4Fh]
  wchar_t v153; // [rsp+8Ch] [rbp-4Dh]
  wchar_t v154; // [rsp+8Eh] [rbp-4Bh]
  PVOID P; // [rsp+90h] [rbp-49h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-41h] BYREF
  __int64 v157; // [rsp+A8h] [rbp-31h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-29h] BYREF
  wchar_t pszDest[16]; // [rsp+D0h] [rbp-9h] BYREF

  v3 = *(_QWORD *)(a1 + 232);
  v4 = *(_QWORD *)(a1 + 240);
  LOBYTE(v2) = 0;
  P = 0LL;
  v7 = 1;
  Status = -1073741823;
  LODWORD(v150) = v2;
  v157 = v4;
  if ( *(_BYTE *)(v3 + 1364) )
  {
    v9 = *(_BYTE **)(v4 + 16);
    if ( v9 )
    {
      if ( v9[4] == 1 && !v9[5] )
      {
        LOBYTE(v2) = v9[6] == 32;
        LODWORD(v150) = (unsigned __int8)v2;
      }
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    a2->IoStatus.Information = 0LL;
    v90 = *(const wchar_t **)(v4 + 32);
    if ( v90 && (*(_DWORD *)(v4 + 80) & 1) == 0 )
    {
      v91 = *(unsigned __int16 *)(v4 + 24);
      *(_QWORD *)&Event.Header.Lock = 0LL;
      Status = RtlStringCbLengthW(v90, v91, (size_t *)&Event);
      if ( (Status & 0xC0000000) == 0xC0000000 )
        return Status;
      v92 = *(_QWORD *)&Event.Header.Lock;
      if ( !*(_QWORD *)&Event.Header.Lock )
        return Status;
      v93 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v93 = 64LL;
      Pool2 = (wchar_t *)ExAllocatePool2(v93, *(_QWORD *)&Event.Header.Lock + 4LL, 1130525525LL);
      v95 = Pool2;
      if ( Pool2 )
      {
        v51 = (unsigned __int64)(v92 + 2) >> 1;
        if ( v51 - 1 > 0x7FFFFFFE )
        {
          if ( v51 )
            *Pool2 = 0;
        }
        else
        {
          RtlStringCopyWorkerW_0(Pool2, v51, 0LL, *(STRSAFE_PCNZWCH *)(v4 + 32), InterfaceClass);
        }
        a2->IoStatus.Information = (unsigned __int64)v95;
        Status = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v52 = 20;
LABEL_87:
        LOBYTE(v51) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v51,
          2,
          v52,
          (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
          *(_QWORD *)(a1 + 224));
        return Status;
      }
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v53 = 21;
LABEL_90:
      LOBYTE(v49) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v49,
        8,
        v53,
        (__int64)&WPP_923462c9a55f3d72c22b54b2690f8834_Traceguids,
        154);
      return Status;
    }
    v96 = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    v157 = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = v96;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v97 = *(_QWORD *)(a1 + 232);
    v98 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&Event, 0, sizeof(Event));
    v99 = *(_DEVICE_OBJECT **)(v97 + 32);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Dpc.DeferredRoutine,
      v98,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v100 = IofCallDriver(v99, a2);
    Status = v100;
    if ( v100 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
    }
    else if ( v100 < 0 )
    {
LABEL_163:
      if ( (Status & 0x80000000) == 0 )
      {
        Information = (_WORD *)a2->IoStatus.Information;
        *(_QWORD *)&Event.Header.Lock = Information;
        if ( Information )
        {
          v102 = WStrLen(Information);
          v103 = 256LL;
          v104 = v102;
          if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
            v103 = 64LL;
          v105 = v102 + 2;
          v157 = 2 * v105;
          v106 = (_WORD *)ExAllocatePool2(v103, 2 * v105, 1130525525LL);
          if ( v106 )
          {
            if ( (unsigned __int64)(v105 - 1) > 0x7FFFFFFE )
            {
              v114 = (char *)P;
              if ( (_DWORD)v104 != -2 )
                *v106 = 0;
            }
            else
            {
              v107 = 2147483646 - v105;
              v108 = v106;
              v109 = *(_QWORD *)&Event.Header.Lock - (_QWORD)v106;
              v110 = 0LL;
              do
              {
                if ( !(v105 + v107) )
                  break;
                v111 = *(_WORD *)((char *)v108 + v109);
                if ( !v111 )
                  break;
                *v108 = v111;
                ++v110;
                ++v108;
                --v105;
              }
              while ( v105 );
              v112 = v108 - 1;
              if ( v105 )
                v112 = v108;
              *v112 = 0;
              v113 = v110 - 1;
              if ( v105 )
                v113 = v110;
              v114 = (char *)&v106[v113];
            }
            v115 = v114 + 2;
            if ( v115 < (_WORD *)((char *)v106 + v157) )
            {
              *v115 = 0;
            }
            else
            {
              v106[v104] = 0;
              v106[(unsigned int)(v104 + 1)] = 0;
            }
            if ( !(_BYTE)v150 )
              v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
            v116 = v106;
            v117 = *(_DWORD *)(a1 + 8);
            v118 = 0;
            v119 = v106;
            if ( *v106 )
            {
              do
              {
                v120 = WStrLen(v116);
                v122 = v120 + v118 + 15;
                v118 = v122 + 14;
                if ( v7 != 1 )
                  v118 = v122;
                v123 = (unsigned int)(v120 + 1);
                v68 = *(_WORD *)(v121 + 2 * v123) == 0;
                v116 = (_WORD *)(v121 + 2 * v123);
              }
              while ( !v68 );
            }
            v124 = (unsigned int)(v118 + 1);
            v125 = (void *)ExAllocatePool2(64LL, 2LL * (unsigned int)v124, 1130525525LL);
            P = v125;
            if ( v125 )
            {
              v128 = (char *)v125;
              v129 = v7 - 1;
              if ( v129 )
              {
                if ( v129 == 1 )
                  RtlStringCchPrintfW(pszDest, 0x10uLL, L"&PI_%02x", v117);
                else
                  RtlStringCchPrintfW(pszDest, 0x10uLL, L"&MI_%02x", v117);
              }
              else
              {
                RtlStringCchPrintfW(pszDest, 0x10uLL, L"&MAUSB&MI_%02x", v117);
              }
              v127 = v119;
              v130 = (unsigned int)WStrLen(pszDest) + 1;
              if ( *v119 )
              {
                while ( 1 )
                {
                  v131 = WStrLen(v119);
                  v134 = v131;
                  if ( v131 + (_DWORD)v130 + 1 > (unsigned int)v124 )
                    break;
                  v135 = (unsigned int)v124;
                  if ( (unsigned __int64)(v124 - 1) > 0x7FFFFFFE )
                  {
                    if ( (_DWORD)v124 )
                      *(_WORD *)v128 = v133;
                  }
                  else
                  {
                    v136 = v128;
                    do
                    {
                      if ( !(v135 + 2147483646LL - (unsigned int)v124) )
                        break;
                      v137 = *(_WORD *)((char *)v136 + (char *)v119 - v128);
                      if ( !v137 )
                        break;
                      *v136++ = v137;
                      --v135;
                    }
                    while ( v135 );
                    v138 = v136 - 1;
                    if ( v135 )
                      v138 = v136;
                    LOWORD(v133) = 0;
                    *v138 = 0;
                  }
                  v139 = (unsigned int)(v124 - v134);
                  v119 += (unsigned int)(v134 + 1);
                  v140 = (unsigned int)v139;
                  v141 = &v128[2 * v134];
                  if ( (unsigned __int64)(v139 - 1) > 0x7FFFFFFE )
                  {
                    if ( (_DWORD)v139 )
                      *(_WORD *)v141 = v133;
                  }
                  else
                  {
                    v142 = &v128[2 * v134];
                    do
                    {
                      if ( !(v140 + 2147483646LL - (unsigned int)v139) )
                        break;
                      v143 = *(_WORD *)&v142[(char *)pszDest - v141];
                      if ( !v143 )
                        break;
                      *(_WORD *)v142 = v143;
                      v142 += 2;
                      --v140;
                    }
                    while ( v140 );
                    v144 = v142 - 2;
                    if ( v140 )
                      v144 = v142;
                    *(_WORD *)v144 = 0;
                  }
                  v124 = (unsigned int)(v139 - v130);
                  v128 = &v141[2 * v130];
                  if ( !*v119 )
                    goto LABEL_222;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  WPP_RECORDER_SF_ddd(
                    (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
                    v132,
                    v133,
                    0xCu,
                    (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids,
                    v124,
                    v131,
                    v130);
                ExFreePoolWithTag(P, 0x43627355u);
                Status = -1073741668;
              }
              else
              {
LABEL_222:
                a2->IoStatus.Information = (unsigned __int64)P;
              }
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v126) = 2;
                WPP_RECORDER_SF_(
                  WPP_MAIN_CB.Dpc.DeferredRoutine,
                  v126,
                  8,
                  11,
                  (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
              }
              v127 = v119;
              Status = -1073741668;
            }
            ExFreePoolWithTag(v127, 0x43627355u);
          }
          else
          {
            Status = -1073741670;
          }
          ExFreePoolWithTag(*(PVOID *)&Event.Header.Lock, 0);
        }
      }
      return Status;
    }
    Status = a2->IoStatus.Status;
    goto LABEL_163;
  }
  v12 = Length - 1;
  if ( !v12 )
  {
    if ( *(_QWORD *)(v4 + 32) && (*(_DWORD *)(v4 + 80) & 1) == 0 )
    {
      v47 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v47 = 64LL;
      v48 = (void *)ExAllocatePool2(v47, *(unsigned __int16 *)(v4 + 24) + 2LL, 1130525525LL);
      v50 = (unsigned __int64)v48;
      if ( v48 )
      {
        memmove(v48, *(const void **)(v4 + 32), *(unsigned __int16 *)(v4 + 24));
        a2->IoStatus.Information = v50;
        Status = 0;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return Status;
        v52 = 18;
        goto LABEL_87;
      }
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return Status;
      v53 = 19;
      goto LABEL_90;
    }
    v54 = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    v157 = 0LL;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = v54;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v55 = *(_QWORD *)(a1 + 232);
    v56 = *(_DEVICE_OBJECT **)(a1 + 224);
    memset(&Event, 0, sizeof(Event));
    v57 = *(_DEVICE_OBJECT **)(v55 + 32);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    SetCompletionRoutine(
      (int)WPP_MAIN_CB.Dpc.DeferredRoutine,
      v56,
      a2,
      (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
      &Event);
    v58 = IofCallDriver(v57, a2);
    Status = v58;
    if ( v58 == 259 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
    }
    else if ( v58 < 0 )
    {
      goto LABEL_95;
    }
    Status = a2->IoStatus.Status;
LABEL_95:
    if ( (Status & 0x80000000) == 0 )
    {
      v59 = (_WORD *)a2->IoStatus.Information;
      v150 = v59;
      if ( !(_BYTE)v2 )
        v7 = *(_BYTE *)(a1 + 304) != 0 ? 2 : 0;
      v60 = *(_DWORD *)(a1 + 8);
      v61 = (char *)v59;
      v62 = v59;
      v63 = 0;
      if ( *v59 )
      {
        do
        {
          v64 = WStrLen(v62);
          v66 = v64 + v63 + 15;
          v63 = v66 + 14;
          if ( v7 != 1 )
            v63 = v66;
          v67 = (unsigned int)(v64 + 1);
          v68 = *(_WORD *)(v65 + 2 * v67) == 0;
          v62 = (_WORD *)(v65 + 2 * v67);
        }
        while ( !v68 );
      }
      v69 = (unsigned int)(v63 + 1);
      v70 = ExAllocatePool2(64LL, 2LL * (unsigned int)v69, 1130525525LL);
      appended = (void *)v70;
      if ( v70 )
      {
        v73 = (char *)v70;
        v74 = v7 - 1;
        if ( v74 )
        {
          if ( v74 == 1 )
            RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 0x10uLL, L"&PI_%02x", v60);
          else
            RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 0x10uLL, L"&MI_%02x", v60);
        }
        else
        {
          RtlStringCchPrintfW((NTSTRSAFE_PWSTR)&Event, 0x10uLL, L"&MAUSB&MI_%02x", v60);
        }
        v75 = (unsigned int)WStrLen(&Event) + 1;
        if ( *(_WORD *)v61 )
        {
          while ( 1 )
          {
            v76 = WStrLen(v61);
            v79 = v76;
            if ( v76 + (_DWORD)v75 + 1 > (unsigned int)v69 )
              break;
            v80 = (unsigned int)v69;
            if ( (unsigned __int64)(v69 - 1) > 0x7FFFFFFE )
            {
              if ( (_DWORD)v69 )
                *(_WORD *)v73 = v78;
            }
            else
            {
              v81 = v73;
              do
              {
                if ( !(v80 + 2147483646LL - (unsigned int)v69) )
                  break;
                v82 = *(_WORD *)((char *)v81 + v61 - v73);
                if ( !v82 )
                  break;
                *v81++ = v82;
                --v80;
              }
              while ( v80 );
              v83 = v81 - 1;
              if ( v80 )
                v83 = v81;
              LOWORD(v78) = 0;
              *v83 = 0;
            }
            v84 = (unsigned int)(v69 - v79);
            v61 += 2 * (unsigned int)(v79 + 1);
            v85 = (unsigned int)v84;
            v86 = &v73[2 * v79];
            if ( (unsigned __int64)(v84 - 1) > 0x7FFFFFFE )
            {
              if ( (_DWORD)v84 )
                *(_WORD *)v86 = v78;
            }
            else
            {
              v87 = &v73[2 * v79];
              do
              {
                if ( !(v85 + 2147483646LL - (unsigned int)v84) )
                  break;
                v88 = *(_WORD *)&v87[(char *)&Event - v86];
                if ( !v88 )
                  break;
                *(_WORD *)v87 = v88;
                v87 += 2;
                --v85;
              }
              while ( v85 );
              v89 = v87 - 2;
              if ( v85 )
                v89 = v87;
              *(_WORD *)v89 = 0;
            }
            v69 = (unsigned int)(v84 - v75);
            v73 = &v86[2 * v75];
            if ( !*(_WORD *)v61 )
              goto LABEL_134;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_ddd(
              (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine,
              v77,
              v78,
              0xCu,
              (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids,
              v69,
              v76,
              v75);
          ExFreePoolWithTag(appended, 0x43627355u);
          appended = 0LL;
        }
LABEL_134:
        v59 = v150;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v71) = 2;
          WPP_RECORDER_SF_(
            WPP_MAIN_CB.Dpc.DeferredRoutine,
            v71,
            8,
            11,
            (__int64)&WPP_00074597fece3135d7e44c37c7b1181f_Traceguids);
        }
        appended = 0LL;
      }
      if ( *(_QWORD *)(v4 + 32) && appended )
      {
        ExFreePoolWithTag(v59, 0);
        v59 = appended;
        appended = (void *)AppendPdoIds(appended);
      }
      ExFreePoolWithTag(v59, 0);
      if ( appended )
      {
        a2->IoStatus.Information = (unsigned __int64)appended;
        return 0;
      }
      else
      {
        a2->IoStatus.Information = 0LL;
        return (unsigned __int32)-1073741823;
      }
    }
    return Status;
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
  if ( *(_QWORD *)(v4 + 48) && (*(_DWORD *)(v4 + 80) & 1) == 0 )
  {
    v15 = IsMSOSCompatibleIDFlagSet(a1);
    if ( v15 )
    {
      v17 = PrependMSOSCompatibleIDs(a1);
    }
    else
    {
      v20 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
        v20 = 64LL;
      v21 = (void *)ExAllocatePool2(v20, *(unsigned __int16 *)(v4 + 40) + 2LL, 1130525525LL);
      v17 = (__int64)v21;
      if ( v21 )
        memmove(v21, *(const void **)(v4 + 48), *(unsigned __int16 *)(v4 + 40));
    }
    if ( v17 )
    {
      a2->IoStatus.Information = v17;
      Status = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = "custom & MSOS comaptibleID";
        if ( !v15 )
          v22 = "custom compatibleID";
        WPP_RECORDER_SF_sq(*(_QWORD *)(a1 + 392), (__int64)v22, v18, v19, InterfaceClass, v22);
      }
    }
    else
    {
      a2->IoStatus.Information = 0LL;
      Status = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = "custom & MSOS compatibleID";
        if ( !v15 )
          v23 = "custom compatibleID";
        WPP_RECORDER_SF_sd(*(_QWORD *)(a1 + 392), v16, v18, v19, InterfaceClass, v23);
      }
    }
    return Status;
  }
  v24 = ***(PUSB_INTERFACE_DESCRIPTOR ***)(v4 + 8);
  if ( !v24 )
  {
    Status = -1073741670;
    a2->IoStatus.Information = 0LL;
    return Status;
  }
  v25 = 0LL;
  v26 = *(_QWORD *)(v3 + 1120);
  v27 = 0LL;
  *(_QWORD *)&Event.Header.Lock = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  if ( *(_QWORD *)(v3 + 1128) )
  {
    GetFunctionMsOs20CompatibleIDs(a1, &Event, &DestinationString, v26);
    v25 = *(_QWORD *)&Event.Header.Lock;
    v27 = *(_QWORD *)&DestinationString.Length;
  }
  else if ( v26 )
  {
    v28 = 0;
    if ( *(_BYTE *)(v26 + 8) )
    {
      while ( 1 )
      {
        v29 = v26 + 24LL * v28;
        if ( *(unsigned __int8 *)(v29 + 16) == *(_DWORD *)(a1 + 8) )
          break;
        if ( ++v28 >= *(unsigned __int8 *)(v26 + 8) )
          goto LABEL_41;
      }
      v25 = v29 + 18;
      v27 = v29 + 26;
    }
  }
LABEL_41:
  if ( *(_BYTE *)(a1 + 305) )
  {
    v24 = USBD_ParseConfigurationDescriptorEx(
            *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
            v24,
            v24->bInterfaceNumber,
            *(unsigned __int8 *)(a1 + 305),
            -1,
            -1,
            -1);
    if ( (unsigned int)Feature_IPPoverUSB__private_IsEnabled() )
    {
      if ( IHVPrinterDriversAllowed()
        && v24->bInterfaceClass == 7
        && v24->bInterfaceSubClass == 1
        && v24->bInterfaceProtocol == 4 )
      {
        if ( !IHVPrinterDriversAllowed() )
        {
LABEL_50:
          v25 = 0LL;
          v27 = 0LL;
          goto LABEL_54;
        }
        if ( CheckIppUsbAltIndex(
               *(_WORD *)(*(_QWORD *)(a1 + 232) + 104LL),
               *(_WORD *)(*(_QWORD *)(a1 + 232) + 106LL),
               v24->bInterfaceNumber) )
        {
          *(_BYTE *)(a1 + 304) = 1;
          goto LABEL_50;
        }
        if ( PreferIppUsb() || !v25 )
          goto LABEL_50;
        v24 = USBD_ParseConfigurationDescriptorEx(
                *(PUSB_CONFIGURATION_DESCRIPTOR *)(*(_QWORD *)(a1 + 232) + 48LL),
                ***(PVOID ***)(v4 + 8),
                v24->bInterfaceNumber,
                0,
                -1,
                -1,
                -1);
      }
    }
  }
LABEL_54:
  v30 = *(_BYTE **)(v4 + 16);
  bInterfaceClass = v24->bInterfaceClass;
  bInterfaceSubClass = v24->bInterfaceSubClass;
  bInterfaceProtocol = v24->bInterfaceProtocol;
  v147 = bInterfaceClass;
  v148 = bInterfaceProtocol;
  if ( v30 )
  {
    bInterfaceClass = v30[4];
    bInterfaceSubClass = v30[5];
    bInterfaceProtocol = v30[6];
    v147 = bInterfaceClass;
    v148 = bInterfaceProtocol;
  }
  LODWORD(v150) = 0;
  v34 = NibbleW[(unsigned __int64)bInterfaceClass >> 4];
  v35 = NibbleW[bInterfaceClass & 0xF];
  v151 = NibbleW[(unsigned __int64)bInterfaceSubClass >> 4];
  v152 = NibbleW[bInterfaceSubClass & 0xF];
  v153 = NibbleW[(unsigned __int64)bInterfaceProtocol >> 4];
  v154 = NibbleW[bInterfaceProtocol & 0xF];
  P = (PVOID)BuildMSOSCompatibleIDs(v25, v27, 144LL, &v150);
  v36 = (char *)P;
  if ( P )
  {
    v37 = v151;
    v38 = (unsigned __int64)(unsigned int)v150 >> 1;
    v39 = (unsigned __int64)(unsigned int)((_DWORD)v150 + 144) >> 1;
    *(_OWORD *)((char *)P + 2 * v38) = xmmword_1C001C0A0;
    *(_OWORD *)&v36[2 * v38 + 16] = xmmword_1C001C0B0;
    *(_OWORD *)&v36[2 * v38 + 32] = xmmword_1C001C0C0;
    *(_OWORD *)&v36[2 * v38 + 48] = xmmword_1C001C0D0;
    *(_OWORD *)&v36[2 * v38 + 64] = xmmword_1C001C0E0;
    *(_OWORD *)&v36[2 * v38 + 80] = xmmword_1C001C0F0;
    *(_OWORD *)&v36[2 * v38 + 96] = xmmword_1C001C100;
    *(_OWORD *)&v36[2 * v38 + 112] = xmmword_1C001C110;
    *(_OWORD *)&v36[2 * v38 + 128] = xmmword_1C001C120;
    *(_WORD *)&v36[2 * v38 + 110] = v37;
    *(_WORD *)&v36[2 * v38 + 44] = v37;
    v40 = v152;
    *(_WORD *)&v36[2 * v38 + 112] = v152;
    *(_WORD *)&v36[2 * v38 + 46] = v40;
    *(_WORD *)&v36[2 * v38 + 60] = v153;
    *(_WORD *)&v36[2 * v38 + 62] = v154;
    *(_WORD *)&v36[2 * v38 + 136] = v34;
    *(_WORD *)&v36[2 * v38 + 86] = v34;
    *(_WORD *)&v36[2 * v38 + 20] = v34;
    *(_WORD *)&v36[2 * v38 + 138] = v35;
    *(_WORD *)&v36[2 * v38 + 88] = v35;
    *(_WORD *)&v36[2 * v38 + 22] = v35;
    *(_WORD *)&v36[2 * v39] = 0;
  }
  v41 = v36;
  v42 = 256;
  v43 = 256LL;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v43 = 64LL;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  DestinationString = 0LL;
  Flink = (_LIST_ENTRY *)ExAllocatePool2(v43, 16LL, 1130525525LL);
  Event.Header.WaitListHead.Flink = Flink;
  HIWORD(Event.Header.LockNV) = 16;
  if ( Flink )
  {
    if ( v147 == 1 && (v148 & 0xDF) == 0 )
    {
      if ( GetControllerSuffix(&Event, a1) )
      {
        if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
          v42 = 64;
        DestinationString.Buffer = (wchar_t *)ExAllocatePool2(v42, 192LL, 1130525525LL);
        Flink = Event.Header.WaitListHead.Flink;
        DestinationString.MaximumLength = 192;
        if ( !Event.Header.WaitListHead.Flink )
          goto LABEL_70;
        if ( RtlUnicodeStringPrintf(
               &DestinationString,
               L"USB\\Class_%02X&Subclass_%02X&Prot_%02X&%wZ%cUSB\\Class_%02X&Subclass_%02X&%wZ%cUSB\\Class_%02X&%wZ",
               1LL) >= 0 )
        {
          v41 = AppendPdoIdsReverse(v41, (const void **)&DestinationString);
          ExFreePoolWithTag(P, 0x43627355u);
        }
      }
      Flink = Event.Header.WaitListHead.Flink;
    }
LABEL_70:
    if ( DestinationString.Buffer )
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0x43627355u);
      Flink = Event.Header.WaitListHead.Flink;
    }
    if ( Flink )
      ExFreePoolWithTag(Flink, 0x43627355u);
    if ( *(_QWORD *)(v157 + 48) && v41 )
    {
      v45 = AppendPdoIds(v41);
      v46 = v41;
      v41 = (char *)v45;
      ExFreePoolWithTag(v46, 0x43627355u);
    }
    Status = 0;
    a2->IoStatus.Information = (unsigned __int64)v41;
    if ( !v41 )
      return (unsigned __int32)-1073741670;
  }
  return Status;
}
