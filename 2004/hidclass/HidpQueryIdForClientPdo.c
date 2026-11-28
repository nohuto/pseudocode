/*
 * XREFs of HidpQueryIdForClientPdo @ 0x1C002E0C0
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     WStrLen @ 0x1C00037D0 (WStrLen.c)
 *     HexToString @ 0x1C0003800 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C0003840 (RtlStringCbPrintfW.c)
 *     HidpCallDriver @ 0x1C00038D0 (HidpCallDriver.c)
 *     MemDup @ 0x1C00092A0 (MemDup.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E4F0 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0016D7C (WPP_RECORDER_SF_qqq.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C00193A8 (TraceLoggingStrSafeOverflow.c)
 *     BuildCompatibleID @ 0x1C002E95C (BuildCompatibleID.c)
 *     HidpCallDriverSynchronous @ 0x1C00331C0 (HidpCallDriverSynchronous.c)
 *     SubstituteBusNames @ 0x1C0033410 (SubstituteBusNames.c)
 */

__int64 __fastcall HidpQueryIdForClientPdo(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v3; // r13
  __int64 v4; // r12
  __int64 CurrentStackLocation; // rcx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int Status; // ebp
  PVOID v11; // rbx
  _DWORD *v12; // rdx
  int v13; // r9d
  _DWORD *v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // r14
  __int64 v17; // rbx
  _IO_STACK_LOCATION *v18; // rax
  __int64 v19; // rdi
  int v20; // edx
  int v21; // r8d
  int v22; // r9d
  _WORD *v23; // r14
  _WORD *v24; // r8
  unsigned int v25; // r9d
  unsigned int v26; // esi
  int v27; // edx
  __int64 v28; // r8
  unsigned int v29; // eax
  unsigned int v30; // r9d
  __int64 v31; // rax
  bool v32; // zf
  unsigned int v33; // esi
  _WORD *v34; // rax
  _WORD *v35; // r13
  int v36; // ebx
  unsigned int v37; // ebp
  __int64 v38; // r15
  _WORD *v39; // r10
  __int64 v40; // rdx
  char *v41; // rcx
  __int64 v42; // r8
  signed __int64 v43; // r9
  __int16 v44; // ax
  char *v45; // rax
  int v46; // eax
  int v47; // r8d
  __int64 v48; // r11
  int v49; // edx
  unsigned int v50; // ecx
  __int16 *v51; // r10
  __int16 v52; // ax
  __int64 v53; // rcx
  unsigned int v54; // r10d
  __int64 v55; // rax
  __int64 v56; // rcx
  _WORD *v57; // rdx
  _WORD *v58; // r8
  _WORD *v59; // rax
  int v60; // eax
  int v61; // r8d
  int v62; // r11d
  __int64 v63; // rbx
  __int64 v64; // r11
  char *v65; // rcx
  __int64 v66; // rdx
  signed __int64 v67; // r9
  __int16 v68; // ax
  char *v69; // rax
  int v70; // eax
  __int64 v71; // r8
  _WORD *v72; // rsi
  __int64 v73; // rbx
  _WORD *v74; // rax
  _WORD *v75; // rax
  char *v76; // rax
  char *v77; // r14
  size_t v78; // rbx
  char *v79; // rcx
  char *Information; // r14
  SIZE_T v81; // rdi
  _WORD *PoolWithTag; // rax
  _WORD *v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rdx
  _WORD *v86; // rcx
  __int64 v87; // r12
  __int16 v88; // ax
  _WORD *v89; // rax
  __int64 v90; // rax
  int Timeout; // [rsp+20h] [rbp-A8h]
  int v93; // [rsp+50h] [rbp-78h]
  int v94; // [rsp+54h] [rbp-74h]
  unsigned int v95; // [rsp+58h] [rbp-70h]
  int v96; // [rsp+58h] [rbp-70h]
  unsigned int v97; // [rsp+5Ch] [rbp-6Ch]
  struct _KEVENT Event; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  v4 = a1;
  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  v7 = *(_DWORD *)(CurrentStackLocation + 8);
  if ( !v7 )
  {
    *(_OWORD *)(CurrentStackLocation - 72) = *(_OWORD *)CurrentStackLocation;
    *(_OWORD *)(CurrentStackLocation - 56) = *(_OWORD *)(CurrentStackLocation + 16);
    *(_OWORD *)(CurrentStackLocation - 40) = *(_OWORD *)(CurrentStackLocation + 32);
    *(_QWORD *)(CurrentStackLocation - 24) = *(_QWORD *)(CurrentStackLocation + 48);
    *(_BYTE *)(CurrentStackLocation - 69) = 0;
    Status = HidpCallDriverSynchronous(*(_QWORD *)(v2 + 32), a2);
    if ( Status < 0 )
      return (unsigned int)Status;
    Information = (char *)a2->IoStatus.Information;
    v81 = 2LL * ((unsigned int)WStrLen(Information) + 2);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v81, 0x43646948u);
    v83 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v81);
      v84 = (unsigned int)WStrLen(Information) + 2;
      v85 = (unsigned int)v84;
      Status = 0;
      if ( (unsigned __int64)(v84 - 1) > 0x7FFFFFFE )
        Status = -1073741811;
      if ( Status < 0 )
      {
        if ( (_DWORD)v84 )
          *v83 = 0;
      }
      else
      {
        v86 = v83;
        if ( (_DWORD)v84 )
        {
          v87 = 2147483646LL - (unsigned int)v84;
          do
          {
            if ( !(v87 + v85) )
              break;
            v88 = *(_WORD *)((char *)v86 + Information - (char *)v83);
            if ( !v88 )
              break;
            *v86++ = v88;
            --v85;
          }
          while ( v85 );
        }
        v89 = v86 - 1;
        Status = -2147483643;
        if ( v85 )
        {
          v89 = v86;
          Status = 0;
        }
        *v89 = 0;
      }
      if ( Status >= 0 )
      {
        v83[(unsigned int)WStrLen(v83) + 1] = 0;
        v90 = SubstituteBusNames(v83, v2 + 32, v3);
        if ( v90 )
        {
          a2->IoStatus.Information = v90;
        }
        else
        {
          Status = -1073741668;
          a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v2 + 704),
            2,
            2,
            45,
            (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            Status);
        TraceLoggingStrSafeOverflow();
      }
      ExFreePoolWithTag(v83, 0);
    }
    else
    {
      Status = -1073741668;
      a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
    }
    v79 = Information;
    goto LABEL_120;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v15 = *(_OWORD *)CurrentStackLocation;
    Event.Header.WaitListHead.Blink = 0LL;
    *(_OWORD *)(CurrentStackLocation - 72) = v15;
    *(_OWORD *)(CurrentStackLocation - 56) = *(_OWORD *)(CurrentStackLocation + 16);
    *(_OWORD *)(CurrentStackLocation - 40) = *(_OWORD *)(CurrentStackLocation + 32);
    *(_QWORD *)(CurrentStackLocation - 24) = *(_QWORD *)(CurrentStackLocation + 48);
    *(_BYTE *)(CurrentStackLocation - 69) = 0;
    v16 = *(_QWORD *)(v2 + 32);
    *(_OWORD *)&Event.Header.Lock = 0LL;
    v17 = *(_QWORD *)(v16 + 64);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v18 = a2->Tail.Overlay.CurrentStackLocation;
    v18[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpSynchronousCallCompletion;
    v18[-1].Context = &Event;
    v18[-1].Control = -32;
    LODWORD(v19) = 0;
    v94 = HidpCallDriver(v16, (ULONG_PTR)a2);
    Status = v94;
    if ( v94 == 259 )
    {
      if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &::Timeout) == 258 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qqq(*(_QWORD *)(v17 + 704), v20, v21, v22, Timeout, *(_QWORD *)(v17 + 32), v16, (char)a2);
        IoCancelIrp(a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = a2->IoStatus.Status;
        if ( Status == -1073741536 )
          Status = -1073741643;
        a2->IoStatus.Status = Status;
      }
      else
      {
        Status = a2->IoStatus.Status;
      }
      v94 = Status;
    }
    if ( Status < 0 )
      return (unsigned int)Status;
    v23 = (_WORD *)a2->IoStatus.Information;
    v24 = v23;
    a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
    v25 = *(_DWORD *)(v2 + 200);
    v26 = 0;
    LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
    WORD2(Event.Header.WaitListHead.Flink) = aColxx[6];
    *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&Colxx";
    v97 = v25;
    if ( *v23 )
    {
      do
      {
        v27 = WStrLen(v24);
        v29 = v27 + v26 + 6;
        v26 = v29 + 7;
        if ( v30 <= 1 )
          v26 = v29;
        v31 = (unsigned int)(v27 + 1);
        v32 = *(_WORD *)(v28 + 2 * v31) == 0;
        v24 = (_WORD *)(v28 + 2 * v31);
      }
      while ( !v32 );
    }
    v95 = v26;
    v33 = v26 + 1;
    v34 = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * v33, 0x43646948u);
    v35 = v34;
    if ( v34 )
    {
      memset(v34, 0, 2LL * v33);
      v36 = 0;
      v93 = 0;
      if ( *v23 )
      {
        v37 = v95;
        v38 = 0LL;
        v39 = v23;
        do
        {
          v96 = WStrLen(v39);
          v40 = v33 - v36;
          v41 = (char *)&v35[v36];
          if ( (unsigned __int64)(v40 - 1) > 0x7FFFFFFE )
          {
            if ( v33 != v36 )
              *(_WORD *)v41 = 0;
          }
          else
          {
            v42 = 2147483646 - v40;
            v43 = (char *)L"HID\\" - v41;
            do
            {
              if ( !(v42 + v40) )
                break;
              v44 = *(_WORD *)&v41[v43];
              if ( !v44 )
                break;
              *(_WORD *)v41 = v44;
              v41 += 2;
              --v40;
            }
            while ( v40 );
            v45 = v41 - 2;
            if ( v40 )
              v45 = v41;
            *(_WORD *)v45 = 0;
          }
          v46 = WStrLen(L"HID\\");
          v48 = v37;
          v49 = 0;
          v50 = v46 + v36;
          v52 = *v51;
          if ( v50 < v33 )
            v48 = v50;
          if ( v52 )
          {
            LODWORD(v53) = v47;
            do
            {
              if ( v52 == 92 )
                break;
              v53 = (unsigned int)(v53 + 1);
              ++v49;
              v52 = v23[v53];
            }
            while ( v52 );
          }
          v54 = v49 + 1;
          if ( v23[v49 + v47] != 92 )
            v54 = 0;
          v55 = v33 - (unsigned int)v48;
          v56 = (unsigned int)v55;
          v57 = &v35[v48];
          if ( (unsigned __int64)(v55 - 1) > 0x7FFFFFFE )
          {
            if ( (_DWORD)v55 )
              *v57 = 0;
          }
          else
          {
            v58 = &v23[v38 + v54];
            do
            {
              if ( !(2147483646LL - (unsigned int)v55 + v56) )
                break;
              if ( !*v58 )
                break;
              *v57++ = *v58++;
              --v56;
            }
            while ( v56 );
            v59 = v57 - 1;
            if ( v56 )
              v59 = v57;
            *v59 = 0;
          }
          v60 = WStrLen(&v23[v38 + v54]);
          v63 = v37;
          if ( v60 + v62 < v33 )
            v63 = (unsigned int)(v60 + v62);
          if ( v97 > 1 )
          {
            HexToString((__int64)&Event.Header.WaitListHead, *(_WORD *)(a1 + 40), 2u);
            v64 = v33 - (unsigned int)v63;
            v65 = (char *)&v35[v63];
            v66 = v64;
            if ( (unsigned __int64)(v64 - 1) > 0x7FFFFFFE )
            {
              if ( (_DWORD)v64 )
                *(_WORD *)v65 = 0;
            }
            else
            {
              v67 = (char *)&Event - v65;
              do
              {
                if ( !(2147483646 - v64 + v66) )
                  break;
                v68 = *(_WORD *)&v65[v67];
                if ( !v68 )
                  break;
                *(_WORD *)v65 = v68;
                v65 += 2;
                --v66;
              }
              while ( v66 );
              v69 = v65 - 2;
              if ( v66 )
                v69 = v65;
              *(_WORD *)v69 = 0;
            }
            v70 = WStrLen(&Event);
            v61 = v93;
            LODWORD(v63) = v63 + v70;
            if ( (unsigned int)v63 >= v33 )
              LODWORD(v63) = v37;
          }
          v36 = v63 + 1;
          v71 = (unsigned int)(v96 + 1 + v61);
          v93 = v71;
          v38 = (unsigned int)v71;
          v39 = &v23[v71];
        }
        while ( *v39 );
        Status = v94;
        v4 = a1;
      }
      v35[v36] = 0;
    }
    ExFreePoolWithTag(v23, 0);
    if ( !v35 )
      return (unsigned int)-1073741670;
    v72 = (_WORD *)BuildCompatibleID(v4);
    if ( v72 )
    {
      LODWORD(v73) = 0;
      if ( *v35 )
      {
        v74 = v35;
        do
        {
          v73 = (unsigned int)WStrLen(v74) + 1 + (unsigned int)v73;
          v74 = &v35[v73];
        }
        while ( *v74 );
      }
      if ( *v72 )
      {
        v75 = v72;
        do
        {
          v19 = (unsigned int)WStrLen(v75) + 1 + (unsigned int)v19;
          v75 = &v72[v19];
        }
        while ( *v75 );
      }
      v76 = (char *)ExAllocatePoolWithTag(PagedPool, 2LL * (unsigned int)(v19 + v73 + 1), 0x43646948u);
      v77 = v76;
      if ( v76 )
      {
        memset(v76, 0, 2LL * (unsigned int)(v19 + v73 + 1));
        v78 = 2LL * (unsigned int)v73;
        memmove(v77, v35, v78);
        memmove(&v77[v78], v72, 2LL * (unsigned int)(v19 + 1));
        a2->IoStatus.Information = (unsigned __int64)v77;
      }
      else
      {
        Status = -1073741670;
      }
      ExFreePoolWithTag(v72, 0);
      v79 = (char *)v35;
    }
    else
    {
      Status = -1073741670;
      v79 = (char *)v35;
    }
LABEL_120:
    ExFreePoolWithTag(v79, 0);
    return (unsigned int)Status;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v14 = ExAllocatePoolWithTag(PagedPool, 4uLL, 0x43646948u);
    if ( v14 )
      *v14 = 0;
    a2->IoStatus.Information = (unsigned __int64)v14;
    if ( v14 )
    {
      *v14 = 0;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  if ( v9 != 1 )
    return (unsigned int)a2->IoStatus.Status;
  v11 = MemDup(CurrentStackLocation, L"0000", 0xAu);
  if ( !v11 )
    return (unsigned int)-1073741670;
  v12 = *(_DWORD **)(v2 + 304);
  v13 = 0;
  if ( *v12 )
  {
    while ( *(_QWORD *)&v12[2 * v13 + 2] != *(_QWORD *)(v3 + 48) )
    {
      if ( (unsigned int)++v13 >= *v12 )
      {
        a2->IoStatus.Information = (unsigned __int64)v11;
        return 0;
      }
    }
    if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v11, 0xAuLL, L"%04x") < 0 )
    {
      ExFreePoolWithTag(v11, 0);
      v11 = 0LL;
    }
  }
  a2->IoStatus.Information = (unsigned __int64)v11;
  return 0;
}
