/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1400375F8
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400375C8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400974C4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     GetImageTuple @ 0x140037A54 (GetImageTuple.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x140037DE0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     EventUnregister_0 @ 0x140039B1C (EventUnregister_0.c)
 *     EventRegister_0 @ 0x140039B28 (EventRegister_0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@D@@3333@Z @ 0x1400973B0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@D@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        int a4,
        int a5)
{
  int v6; // r14d
  int v7; // r12d
  int v9; // r13d
  struct MicrosoftTelemetryAssertTriggeredNode *v10; // rbx
  struct MicrosoftTelemetryAssertTriggeredNode *v11; // rax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r15d
  char *v17; // rdx
  int v18; // edi
  REGHANDLE v19; // rcx
  int v20; // r8d
  int v21; // r9d
  const char *v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  REGHANDLE v26; // rcx
  const unsigned __int16 *v27; // rax
  char v28; // dl
  __int64 v29; // r13
  char *v30; // r12
  unsigned int v31; // r15d
  unsigned int v32; // ecx
  int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // [rsp+78h] [rbp-90h] BYREF
  int v36; // [rsp+7Ch] [rbp-8Ch] BYREF
  int ImageTuple; // [rsp+80h] [rbp-88h] BYREF
  int v38; // [rsp+84h] [rbp-84h] BYREF
  int v39; // [rsp+88h] [rbp-80h] BYREF
  int v40; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v41; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v42; // [rsp+94h] [rbp-74h] BYREF
  int v43; // [rsp+98h] [rbp-70h] BYREF
  int v44; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v45; // [rsp+A0h] [rbp-68h] BYREF
  int v46; // [rsp+A4h] [rbp-64h] BYREF
  int v47; // [rsp+A8h] [rbp-60h] BYREF
  int v48; // [rsp+ACh] [rbp-5Ch] BYREF
  int v49; // [rsp+B0h] [rbp-58h] BYREF
  int v50; // [rsp+B4h] [rbp-54h] BYREF
  int v51; // [rsp+B8h] [rbp-50h] BYREF
  int v52; // [rsp+BCh] [rbp-4Ch] BYREF
  int v53; // [rsp+C0h] [rbp-48h] BYREF
  int v54; // [rsp+C4h] [rbp-44h] BYREF
  ULONGLONG RegHandle; // [rsp+C8h] [rbp-40h] BYREF
  const char *v56; // [rsp+D0h] [rbp-38h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-30h] BYREF
  GUID ProviderId; // [rsp+E8h] [rbp-20h] BYREF
  void *UserData; // [rsp+F8h] [rbp-10h] BYREF
  int v60; // [rsp+100h] [rbp-8h]
  int v61; // [rsp+104h] [rbp-4h]
  void *v62; // [rsp+108h] [rbp+0h]
  int v63; // [rsp+110h] [rbp+8h]
  int v64; // [rsp+114h] [rbp+Ch]
  int *v65; // [rsp+118h] [rbp+10h]
  __int64 v66; // [rsp+120h] [rbp+18h]
  int *v67; // [rsp+128h] [rbp+20h]
  __int64 v68; // [rsp+130h] [rbp+28h]
  int *v69; // [rsp+138h] [rbp+30h]
  __int64 v70; // [rsp+140h] [rbp+38h]
  int *v71; // [rsp+148h] [rbp+40h]
  __int64 v72; // [rsp+150h] [rbp+48h]
  const char *v73; // [rsp+158h] [rbp+50h]
  int v74; // [rsp+160h] [rbp+58h]
  int v75; // [rsp+164h] [rbp+5Ch]
  int *v76; // [rsp+168h] [rbp+60h]
  __int64 v77; // [rsp+170h] [rbp+68h]
  int *v78; // [rsp+178h] [rbp+70h]
  __int64 v79; // [rsp+180h] [rbp+78h]
  const unsigned __int16 *v80; // [rsp+188h] [rbp+80h]
  int v81; // [rsp+190h] [rbp+88h]
  int v82; // [rsp+194h] [rbp+8Ch]
  int *v83; // [rsp+198h] [rbp+90h]
  __int64 v84; // [rsp+1A0h] [rbp+98h]
  int *p_ImageTuple; // [rsp+1A8h] [rbp+A0h]
  __int64 v86; // [rsp+1B0h] [rbp+A8h]
  int *v87; // [rsp+1B8h] [rbp+B0h]
  __int64 v88; // [rsp+1C0h] [rbp+B8h]
  int *v89; // [rsp+1C8h] [rbp+C0h]
  __int64 v90; // [rsp+1D0h] [rbp+C8h]
  _BYTE v91[272]; // [rsp+1D8h] [rbp+D0h] BYREF

  v40 = a4;
  v39 = a2;
  v6 = 0;
  v7 = 0;
  v9 = a2;
  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v10 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_2;
  do
  {
    if ( *(_QWORD *)v10 == a1 )
      break;
    v10 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_QWORD *)v10 + 3);
  }
  while ( v10 );
  if ( !v10 )
  {
LABEL_2:
    v11 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, 0x20uLL);
    v10 = v11;
    if ( !v11 )
      goto LABEL_32;
    *(_QWORD *)v11 = a1;
    TickCount = GetTickCount();
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v10 + 2) = TickCount - 60001;
    *(_QWORD *)((char *)v10 + 12) = 0LL;
    *((_QWORD *)v10 + 3) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = v10;
  }
  ++*((_DWORD *)v10 + 3);
  ++*((_DWORD *)v10 + 4);
  if ( GetTickCount() - *((_DWORD *)v10 + 2) > 0xEA60 )
  {
    *((_DWORD *)v10 + 2) = GetTickCount();
    ImageTuple = GetImageTuple(v14, v91, v15, &v41, &v35);
    v16 = ImageTuple;
    if ( ImageTuple
      && a1 >= (unsigned __int64)&_ImageBase
      && (v17 = (char *)&_ImageBase + v35, v17 > (char *)&_ImageBase)
      && a1 <= (unsigned __int64)v17 )
    {
      v18 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v18 = 0;
    }
    if ( !a3 )
    {
      v27 = (const unsigned __int16 *)v91;
      if ( !ImageTuple )
        v27 = 0LL;
      a3 = v27;
    }
    if ( *((_DWORD *)v10 + 4) == 1
      && !(unsigned int)TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1400C27C8) )
    {
      if ( dword_1400C27C8 )
      {
        v28 = v91[0];
        v7 = 1;
        ProviderId.Data1 = 488056742;
        v6 = 1;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v91[0] )
        {
          v29 = 0LL;
          v30 = v91;
          v31 = 0;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v29) += toupper(v28);
            ++v30;
            v32 = v31 + 1;
            v28 = *v30;
            v31 = v32 < 0x10 ? v32 : 0;
            v29 = (v29 + 1) & -(__int64)(v32 < 0x10);
          }
          while ( *v30 );
          v16 = ImageTuple;
          v7 = 1;
          v9 = v39;
        }
        if ( !EventRegister_0(&ProviderId, 0LL, 0LL, &RegHandle) )
        {
          if ( EventProviderEnabled(RegHandle, 0, 0LL) )
            v6 = 0;
          EventUnregister_0(RegHandle);
        }
      }
      v19 = qword_1400C27E8;
      dword_1400C27C8 = 0;
      qword_1400C27E8 = 0LL;
      EventUnregister(v19);
    }
    if ( !(unsigned int)TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1400C2790) )
    {
      if ( v9 )
      {
        if ( (unsigned int)dword_1400C2790 > 5
          && (qword_1400C27A0 & 0x400000000000LL) != 0
          && (qword_1400C27A8 & 0x400000000000LL) == qword_1400C27A8 )
        {
          v20 = *((_DWORD *)v10 + 4);
          v21 = *((_DWORD *)v10 + 3);
          v22 = v91;
          v39 = v7;
          v38 = v6;
          v36 = v20;
          if ( !v16 )
            v22 = "<unknown>";
          v43 = v21;
          v46 = v18;
          v47 = 10;
          ImageTuple = a5;
          v89 = &v39;
          v87 = &v38;
          v45 = v16 != 0 ? v41 : 0;
          v23 = -1LL;
          p_ImageTuple = &ImageTuple;
          v44 = v16 != 0 ? v35 : 0;
          v90 = 4LL;
          v88 = 4LL;
          v86 = 4LL;
          v83 = &v40;
          v84 = 4LL;
          if ( a3 )
          {
            v24 = -1LL;
            do
              ++v24;
            while ( *((_BYTE *)a3 + v24) );
            v25 = v24 + 1;
          }
          else
          {
            a3 = &word_1400A209A;
            v25 = 1;
          }
          v81 = v25;
          v78 = &v36;
          v76 = &v43;
          v80 = a3;
          v82 = 0;
          v79 = 4LL;
          v77 = 4LL;
          do
            ++v23;
          while ( v22[v23] );
          v73 = v22;
          v74 = v23 + 1;
          v71 = &v44;
          v75 = 0;
          v69 = &v45;
          v72 = 4LL;
          v67 = &v46;
          v70 = 4LL;
          v65 = &v47;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1400C2798;
          v68 = 4LL;
          v66 = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          EventDescriptor.Keyword = 0x400000000000LL;
          v60 = *(unsigned __int16 *)off_1400C2798;
          v62 = &unk_1400AAB30;
          v61 = 2;
          v63 = 178;
          v64 = 1;
          v42 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(qword_1400C27B0, &EventDescriptor, 0LL, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
      else if ( (unsigned int)dword_1400C2790 > 5
             && (qword_1400C27A0 & 0x400000000000LL) != 0
             && (qword_1400C27A8 & 0x400000000000LL) == qword_1400C27A8 )
      {
        v33 = *((_DWORD *)v10 + 3);
        v34 = v91;
        v50 = *((_DWORD *)v10 + 4);
        v48 = v7;
        v49 = v6;
        if ( !v16 )
          v34 = "<unknown>";
        v51 = v33;
        v56 = v34;
        v54 = v18;
        v42 = 10;
        v52 = v16 != 0 ? v35 : 0;
        v53 = v16 != 0 ? v41 : 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v52,
          (unsigned int)&unk_1400AABE3,
          v33,
          (_DWORD)v34,
          (__int64)&v42,
          (__int64)&v54,
          (__int64)&v53,
          (__int64)&v52,
          (__int64)&v56,
          (__int64)&v51,
          (__int64)&v50,
          (__int64)&v49,
          (__int64)&v48);
      }
      v26 = qword_1400C27B0;
      qword_1400C27B0 = 0LL;
      dword_1400C2790 = 0;
      EventUnregister(v26);
    }
    if ( v7 && v6 )
      Sleep(0x3E8u);
    *((_DWORD *)v10 + 3) = 0;
  }
LABEL_32:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
