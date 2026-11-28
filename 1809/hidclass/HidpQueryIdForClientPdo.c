/*
 * XREFs of HidpQueryIdForClientPdo @ 0x1C002B640
 * Callers:
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     WStrLen @ 0x1C0002250 (WStrLen.c)
 *     HexToString @ 0x1C0002280 (HexToString.c)
 *     RtlStringCbPrintfW @ 0x1C00022C0 (RtlStringCbPrintfW.c)
 *     HidpCallDriver @ 0x1C0002350 (HidpCallDriver.c)
 *     MemDup @ 0x1C00042C0 (MemDup.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     memmove @ 0x1C000BD80 (memmove.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C0014C80 (WPP_RECORDER_SF_qqq.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0017070 (TraceLoggingStrSafeOverflow.c)
 *     BuildCompatibleID @ 0x1C002BD40 (BuildCompatibleID.c)
 *     SubstituteBusNames @ 0x1C002D6F0 (SubstituteBusNames.c)
 *     HidpCallDriverSynchronous @ 0x1C002E580 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpQueryIdForClientPdo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rbp
  __int64 v5; // rcx
  _IRP *v6; // r13
  int v7; // r8d
  __int64 v8; // rsi
  __int64 v9; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int Status; // eax
  __int64 v12; // r14
  _WORD *v13; // rsi
  unsigned int v14; // edi
  _WORD *v15; // rdx
  unsigned int v16; // r8d
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rax
  bool v22; // zf
  unsigned int v23; // edi
  _WORD *v24; // rax
  _WORD *v25; // r15
  unsigned int v26; // ebx
  __int64 v27; // r13
  __int64 v28; // rbp
  _WORD *v29; // r10
  int v30; // eax
  __int64 v31; // r8
  char *v32; // rdx
  __int64 v33; // rcx
  signed __int64 v34; // r9
  __int16 v35; // ax
  unsigned int v36; // ebx
  __int16 *v37; // r10
  __int16 v38; // ax
  int v39; // r11d
  __int64 v40; // rcx
  unsigned int v41; // r11d
  __int64 v42; // rdx
  _WORD *v43; // rax
  __int64 v44; // r8
  char *v45; // r9
  __int16 v46; // cx
  unsigned int v47; // ebx
  __int64 v48; // r11
  __int64 v49; // rdx
  char *v50; // rcx
  signed __int64 v51; // r9
  __int16 v52; // ax
  _WORD *v53; // rdi
  __int64 v54; // rbx
  _WORD *v55; // rax
  _WORD *v56; // rax
  char *v57; // rax
  char *v58; // rsi
  size_t v59; // rbx
  char *v60; // rcx
  unsigned int v61; // r14d
  int v63; // r8d
  PVOID v64; // rdi
  _DWORD *v65; // rcx
  int v66; // r9d
  char *Information; // rbp
  SIZE_T v68; // rdi
  _WORD *PoolWithTag; // rax
  _WORD *v70; // rsi
  __int64 v71; // rax
  __int64 v72; // rdx
  int v73; // r10d
  _WORD *v74; // rcx
  __int64 v75; // r12
  __int16 v76; // ax
  _DWORD *v77; // rax
  __int64 v78; // rax
  int v79; // edx
  int v80; // r8d
  int v81; // r9d
  int Timeout; // [rsp+20h] [rbp-B8h]
  unsigned int v83; // [rsp+50h] [rbp-88h]
  unsigned int v84; // [rsp+54h] [rbp-84h]
  unsigned int v85; // [rsp+58h] [rbp-80h]
  int v86; // [rsp+5Ch] [rbp-7Ch]
  __int64 v87; // [rsp+60h] [rbp-78h]
  struct _KEVENT Event; // [rsp+78h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v3 = a1 + 32;
  v4 = a1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = (_IRP *)a2;
  v87 = v3;
  v7 = *(_DWORD *)(v5 + 8);
  if ( v7 != 1 )
  {
    if ( !v7 )
    {
      *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
      *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
      *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
      *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
      *(_BYTE *)(v5 - 69) = 0;
      v61 = HidpCallDriverSynchronous(*(_QWORD *)(v2 + 32), a2);
      if ( (v61 & 0x80000000) != 0 )
        return v61;
      Information = (char *)v6->IoStatus.Information;
      v68 = 2LL * ((unsigned int)WStrLen(Information) + 2);
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v68, 0x43646948u);
      v70 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v68);
        v71 = (unsigned int)WStrLen(Information) + 2;
        v72 = (unsigned int)v71;
        v83 = 0;
        v73 = 0;
        if ( (unsigned __int64)(v71 - 1) > 0x7FFFFFFE )
        {
          v73 = -1073741811;
          v83 = -1073741811;
        }
        if ( v73 < 0 )
        {
          if ( (_DWORD)v71 )
            *v70 = 0;
        }
        else
        {
          v83 = 0;
          v74 = v70;
          v73 = 0;
          if ( (_DWORD)v71 )
          {
            v75 = 2147483646LL - (unsigned int)v71;
            while ( v75 + v72 )
            {
              v76 = *(_WORD *)((char *)v74 + Information - (char *)v70);
              if ( !v76 )
                break;
              *v74++ = v76;
              if ( !--v72 )
                goto LABEL_100;
            }
          }
          else
          {
LABEL_100:
            v73 = -2147483643;
            --v74;
            v83 = -2147483643;
          }
          *v74 = 0;
        }
        if ( v73 < 0 )
        {
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v2 + 632),
            2,
            2,
            39,
            (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
            *(_DWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 48),
            v73);
          TraceLoggingStrSafeOverflow(
            (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
            0x95FuLL);
        }
        else
        {
          v70[(unsigned int)WStrLen(v70) + 1] = 0;
          v78 = SubstituteBusNames(v70, v2 + 32, v3);
          if ( v78 )
          {
            v6->IoStatus.Information = v78;
          }
          else
          {
            v83 = -1073741668;
            v6->IoStatus.Information = (unsigned __int64)MmBadPointer;
          }
        }
        ExFreePoolWithTag(v70, 0);
      }
      else
      {
        v83 = -1073741668;
        v6->IoStatus.Information = (unsigned __int64)MmBadPointer;
      }
      v60 = Information;
      goto LABEL_63;
    }
    v63 = v7 - 2;
    if ( v63 )
    {
      if ( v63 != 1 )
        return *(unsigned int *)(a2 + 48);
      v64 = MemDup(v5, L"0000", 0xAu);
      if ( v64 )
      {
        v65 = *(_DWORD **)(v2 + 232);
        v61 = 0;
        v66 = 0;
        if ( *v65 )
        {
          while ( *(_QWORD *)&v65[2 * v66 + 2] != *(_QWORD *)(v3 + 48) )
          {
            if ( (unsigned int)++v66 >= *v65 )
              goto LABEL_74;
          }
          if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v64, 0xAuLL, L"%04x") < 0 )
          {
            ExFreePoolWithTag(v64, 0);
            v64 = 0LL;
          }
        }
LABEL_74:
        v6->IoStatus.Information = (unsigned __int64)v64;
        return v61;
      }
    }
    else
    {
      v77 = ExAllocatePoolWithTag(PagedPool, 4uLL, 0x43646948u);
      if ( v77 )
        *v77 = 0;
      v6->IoStatus.Information = (unsigned __int64)v77;
      if ( v77 )
      {
        v61 = 0;
        *v77 = 0;
        return v61;
      }
    }
    return (unsigned int)-1073741670;
  }
  *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
  *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
  *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
  *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
  *(_BYTE *)(v5 - 69) = 0;
  v8 = *(_QWORD *)(v2 + 32);
  v9 = *(_QWORD *)(v8 + 64);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpSynchronousCallCompletion;
  CurrentStackLocation[-1].Context = &Event;
  CurrentStackLocation[-1].Control = -32;
  Status = HidpCallDriver(v8, (ULONG_PTR)v6);
  LODWORD(v12) = 0;
  v83 = Status;
  if ( Status == 259 )
  {
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &::Timeout) == 258 )
    {
      WPP_RECORDER_SF_qqq(*(_QWORD *)(v9 + 632), v79, v80, v81, Timeout, *(_QWORD *)(v9 + 32), v8, (char)v6);
      IoCancelIrp(v6);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v6->IoStatus.Status;
      if ( Status == -1073741536 )
        Status = -1073741643;
      v6->IoStatus.Status = Status;
    }
    else
    {
      Status = v6->IoStatus.Status;
    }
    v83 = Status;
  }
  if ( Status < 0 )
    return v83;
  v13 = (_WORD *)v6->IoStatus.Information;
  v14 = 0;
  v15 = v13;
  v6->IoStatus.Information = (unsigned __int64)MmBadPointer;
  v16 = *(_DWORD *)(v2 + 128);
  LODWORD(Event.Header.WaitListHead.Flink) = *(_DWORD *)L"xx";
  WORD2(Event.Header.WaitListHead.Flink) = aColxx[6];
  *(_QWORD *)&Event.Header.Lock = *(_QWORD *)L"&Colxx";
  v85 = v16;
  if ( *v13 )
  {
    do
    {
      v17 = WStrLen(v15);
      v19 = v17 + v14 + 6;
      v14 = v19 + 7;
      if ( v20 <= 1 )
        v14 = v19;
      v21 = (unsigned int)(v17 + 1);
      v22 = *(_WORD *)(v18 + 2 * v21) == 0;
      v15 = (_WORD *)(v18 + 2 * v21);
    }
    while ( !v22 );
  }
  v84 = v14;
  v23 = v14 + 1;
  v24 = ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * v23, 0x43646948u);
  v25 = v24;
  if ( !v24 )
    goto LABEL_51;
  memset(v24, 0, 2LL * v23);
  v26 = 0;
  LODWORD(v27) = 0;
  if ( !*v13 )
    goto LABEL_50;
  v28 = 0LL;
  v29 = v13;
  do
  {
    v30 = WStrLen(v29);
    v31 = v23 - v26;
    v86 = v30;
    v32 = (char *)&v25[v26];
    if ( (unsigned __int64)(v31 - 1) <= 0x7FFFFFFE )
    {
      v33 = 2147483646 - v31;
      v34 = (char *)L"HID\\" - v32;
      while ( v33 + v31 )
      {
        v35 = *(_WORD *)&v32[v34];
        if ( !v35 )
          break;
        *(_WORD *)v32 = v35;
        v32 += 2;
        if ( !--v31 )
          goto LABEL_112;
      }
      if ( v31 )
        goto LABEL_18;
LABEL_112:
      v32 -= 2;
LABEL_18:
      *(_WORD *)v32 = 0;
      goto LABEL_19;
    }
    if ( v23 != v26 )
      goto LABEL_18;
LABEL_19:
    v36 = WStrLen(L"HID\\") + v26;
    if ( v36 >= v23 )
      v36 = v84;
    v38 = *v37;
    v39 = 0;
    if ( *v37 )
    {
      LODWORD(v40) = v27;
      do
      {
        if ( v38 == 92 )
          break;
        v40 = (unsigned int)(v40 + 1);
        ++v39;
        v38 = v13[v40];
      }
      while ( v38 );
    }
    if ( v13[(unsigned int)(v39 + v27)] == 92 )
      v41 = v39 + 1;
    else
      v41 = 0;
    v42 = v23 - v36;
    v43 = &v25[v36];
    if ( (unsigned __int64)(v42 - 1) <= 0x7FFFFFFE )
    {
      v44 = 2147483646 - v42;
      v45 = (char *)v13 + 2 * (v28 + v41) - (_QWORD)v43;
      while ( v44 + v42 )
      {
        v46 = *(_WORD *)((char *)v43 + (_QWORD)v45);
        if ( !v46 )
          break;
        *v43++ = v46;
        if ( !--v42 )
          goto LABEL_116;
      }
      if ( v42 )
        goto LABEL_34;
LABEL_116:
      --v43;
LABEL_34:
      *v43 = 0;
      goto LABEL_35;
    }
    if ( v23 != v36 )
      goto LABEL_34;
LABEL_35:
    v47 = WStrLen(&v13[v28 + v41]) + v36;
    if ( v47 >= v23 )
      v47 = v84;
    if ( v85 > 1 )
    {
      HexToString((__int64)&Event.Header.WaitListHead, *(_WORD *)(v87 + 8), 2u);
      v48 = v23 - v47;
      v49 = v48;
      v50 = (char *)&v25[v47];
      if ( (unsigned __int64)(v48 - 1) > 0x7FFFFFFE )
      {
        if ( (_DWORD)v48 )
          goto LABEL_45;
      }
      else
      {
        v51 = (char *)&Event - v50;
        while ( 2147483646 - v48 + v49 )
        {
          v52 = *(_WORD *)&v50[v51];
          if ( !v52 )
            break;
          *(_WORD *)v50 = v52;
          v50 += 2;
          if ( !--v49 )
            goto LABEL_119;
        }
        if ( v49 )
          goto LABEL_45;
LABEL_119:
        v50 -= 2;
LABEL_45:
        *(_WORD *)v50 = 0;
      }
      v47 += WStrLen(&Event);
      if ( v47 >= v23 )
        v47 = v84;
    }
    v26 = v47 + 1;
    v27 = (unsigned int)(v86 + 1 + v27);
    v28 = (unsigned int)v27;
    v29 = &v13[v27];
  }
  while ( *v29 );
  v4 = a1;
LABEL_50:
  v6 = (_IRP *)a2;
  v25[v26] = 0;
LABEL_51:
  ExFreePoolWithTag(v13, 0);
  if ( !v25 )
    return (unsigned int)-1073741670;
  v53 = (_WORD *)BuildCompatibleID(v4);
  if ( v53 )
  {
    LODWORD(v54) = 0;
    if ( *v25 )
    {
      v55 = v25;
      do
      {
        v54 = (unsigned int)WStrLen(v55) + 1 + (unsigned int)v54;
        v55 = &v25[v54];
      }
      while ( *v55 );
    }
    if ( *v53 )
    {
      v56 = v53;
      do
      {
        v12 = (unsigned int)WStrLen(v56) + 1 + (unsigned int)v12;
        v56 = &v53[v12];
      }
      while ( *v56 );
    }
    v57 = (char *)ExAllocatePoolWithTag(PagedPool, 2LL * (unsigned int)(v12 + v54 + 1), 0x43646948u);
    v58 = v57;
    if ( v57 )
    {
      memset(v57, 0, 2LL * (unsigned int)(v12 + v54 + 1));
      v59 = 2LL * (unsigned int)v54;
      memmove(v58, v25, v59);
      memmove(&v58[v59], v53, 2LL * (unsigned int)(v12 + 1));
      v6->IoStatus.Information = (unsigned __int64)v58;
    }
    else
    {
      v83 = -1073741670;
    }
    ExFreePoolWithTag(v53, 0);
  }
  else
  {
    v83 = -1073741670;
  }
  v60 = (char *)v25;
LABEL_63:
  ExFreePoolWithTag(v60, 0);
  return v83;
}
