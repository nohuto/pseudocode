/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x1400347E8
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400347BC (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14008BE2C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x14002FC34 (TraceLoggingRegisterEx.c)
 *     _TlgCreateSz @ 0x140034BC4 (_TlgCreateSz.c)
 *     GetImageTuple @ 0x140034BFC (GetImageTuple.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1, int a2, const CHAR *a3, int a4, int a5)
{
  int v7; // r15d
  int v8; // esi
  int v9; // r13d
  struct MicrosoftTelemetryAssertTriggeredNode *v10; // rbx
  struct MicrosoftTelemetryAssertTriggeredNode *v11; // rax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  void (__cdecl *v16)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v17; // r8
  int ImageTuple; // r14d
  char *v19; // rax
  int v20; // edi
  __int64 v21; // rdi
  const CHAR *v22; // rdx
  int v23; // ecx
  ULONGLONG v24; // r9
  const CHAR *v25; // rax
  char v26; // dl
  unsigned int v27; // r15d
  char *v28; // r13
  unsigned int v29; // ecx
  const CHAR *v30; // rdx
  int v31; // ecx
  int v32; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v33; // [rsp+3Ch] [rbp-CCh] BYREF
  int v34; // [rsp+40h] [rbp-C8h] BYREF
  int v35; // [rsp+44h] [rbp-C4h] BYREF
  int v36; // [rsp+48h] [rbp-C0h] BYREF
  int v37; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v38; // [rsp+50h] [rbp-B8h] BYREF
  int v39; // [rsp+54h] [rbp-B4h] BYREF
  int v40; // [rsp+58h] [rbp-B0h] BYREF
  int v41; // [rsp+5Ch] [rbp-ACh] BYREF
  int v42; // [rsp+60h] [rbp-A8h] BYREF
  int v43; // [rsp+64h] [rbp-A4h] BYREF
  int v44; // [rsp+68h] [rbp-A0h] BYREF
  int v45; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v46; // [rsp+70h] [rbp-98h] BYREF
  int v47; // [rsp+74h] [rbp-94h] BYREF
  int v48; // [rsp+78h] [rbp-90h] BYREF
  int v49; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v50; // [rsp+80h] [rbp-88h] BYREF
  ULONGLONG RegHandle; // [rsp+88h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-78h] BYREF
  GUID ProviderId; // [rsp+A0h] [rbp-68h] BYREF
  void *UserData; // [rsp+B8h] [rbp-50h] BYREF
  int v55; // [rsp+C0h] [rbp-48h]
  int v56; // [rsp+C4h] [rbp-44h]
  void *v57; // [rsp+C8h] [rbp-40h]
  int v58; // [rsp+D0h] [rbp-38h]
  int v59; // [rsp+D4h] [rbp-34h]
  int *v60; // [rsp+D8h] [rbp-30h]
  __int64 v61; // [rsp+E0h] [rbp-28h]
  int *v62; // [rsp+E8h] [rbp-20h]
  __int64 v63; // [rsp+F0h] [rbp-18h]
  int *v64; // [rsp+F8h] [rbp-10h]
  __int64 v65; // [rsp+100h] [rbp-8h]
  int *v66; // [rsp+108h] [rbp+0h]
  __int64 v67; // [rsp+110h] [rbp+8h]
  char v68[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v69; // [rsp+128h] [rbp+20h]
  __int64 v70; // [rsp+130h] [rbp+28h]
  int *v71; // [rsp+138h] [rbp+30h]
  __int64 v72; // [rsp+140h] [rbp+38h]
  char v73[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v74; // [rsp+158h] [rbp+50h]
  __int64 v75; // [rsp+160h] [rbp+58h]
  int *v76; // [rsp+168h] [rbp+60h]
  __int64 v77; // [rsp+170h] [rbp+68h]
  int *v78; // [rsp+178h] [rbp+70h]
  __int64 v79; // [rsp+180h] [rbp+78h]
  int *v80; // [rsp+188h] [rbp+80h]
  __int64 v81; // [rsp+190h] [rbp+88h]
  char v82[32]; // [rsp+198h] [rbp+90h] BYREF
  int *v83; // [rsp+1B8h] [rbp+B0h]
  __int64 v84; // [rsp+1C0h] [rbp+B8h]
  int *v85; // [rsp+1C8h] [rbp+C0h]
  __int64 v86; // [rsp+1D0h] [rbp+C8h]
  int *v87; // [rsp+1D8h] [rbp+D0h]
  __int64 v88; // [rsp+1E0h] [rbp+D8h]
  int *v89; // [rsp+1E8h] [rbp+E0h]
  __int64 v90; // [rsp+1F0h] [rbp+E8h]
  char v91[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  int *v92; // [rsp+208h] [rbp+100h]
  __int64 v93; // [rsp+210h] [rbp+108h]
  int *v94; // [rsp+218h] [rbp+110h]
  __int64 v95; // [rsp+220h] [rbp+118h]
  int *v96; // [rsp+228h] [rbp+120h]
  __int64 v97; // [rsp+230h] [rbp+128h]
  unsigned int *v98; // [rsp+238h] [rbp+130h]
  __int64 v99; // [rsp+240h] [rbp+138h]
  _BYTE v100[272]; // [rsp+248h] [rbp+140h] BYREF

  v35 = a4;
  v32 = a2;
  v7 = a2;
  v8 = 0;
  v9 = 0;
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
      goto LABEL_26;
    *(_QWORD *)v11 = a1;
    TickCount = GetTickCount();
    v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v10 + 3) = 0;
    *((_DWORD *)v10 + 4) = 0;
    *((_DWORD *)v10 + 2) = TickCount - 60001;
    *((_QWORD *)v10 + 3) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = v10;
  }
  ++*((_DWORD *)v10 + 3);
  ++*((_DWORD *)v10 + 4);
  if ( GetTickCount() - *((_DWORD *)v10 + 2) > 0xEA60 )
  {
    *((_DWORD *)v10 + 2) = GetTickCount();
    ImageTuple = GetImageTuple(v14, v100, v15, &v37, &v33);
    if ( ImageTuple
      && (v16 = (void (__cdecl *)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID))&_ImageBase,
          a1 >= (unsigned __int64)&_ImageBase)
      && (v19 = (char *)&_ImageBase + v33, v19 > (char *)&_ImageBase)
      && a1 <= (unsigned __int64)v19 )
    {
      v20 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v20 = 0;
    }
    v36 = v20;
    v21 = 0LL;
    if ( !a3 )
    {
      v25 = v100;
      if ( !ImageTuple )
        v25 = 0LL;
      a3 = v25;
    }
    if ( *((_DWORD *)v10 + 4) == 1 && !TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1400B2798, v16, v17) )
    {
      if ( dword_1400B2798 )
      {
        v26 = v100[0];
        v9 = 1;
        ProviderId.Data1 = 488056742;
        v8 = 1;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        v27 = 0;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v100[0] )
        {
          v28 = v100;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v21) += toupper(v26);
            ++v28;
            v29 = v27 + 1;
            v26 = *v28;
            v27 = v29 < 0x10 ? v29 : 0;
            v21 = (v21 + 1) & -(__int64)(v29 < 0x10);
          }
          while ( *v28 );
          v9 = 1;
        }
        if ( !EventRegister(&ProviderId, 0LL, 0LL, &RegHandle) )
        {
          if ( EventProviderEnabled(RegHandle, 0, 0LL) )
            v8 = 0;
          EventUnregister(RegHandle);
        }
        v7 = v32;
      }
      EtwEventUnregister(qword_1400B27B8);
      qword_1400B27B8 = 0LL;
      dword_1400B2798 = 0;
    }
    if ( !TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1400B27D0, v16, v17) )
    {
      if ( v7 )
      {
        if ( dword_1400B27D0 > 5u
          && (qword_1400B27E0 & 0x400000000000LL) != 0
          && (qword_1400B27E8 & 0x400000000000LL) == qword_1400B27E8 )
        {
          v34 = 10;
          v60 = &v34;
          v22 = v100;
          v61 = 4LL;
          v62 = &v36;
          v63 = 4LL;
          v65 = 4LL;
          v64 = &v32;
          v32 = ImageTuple != 0 ? v37 : 0;
          v67 = 4LL;
          v66 = &v39;
          v39 = ImageTuple != 0 ? v33 : 0;
          if ( !ImageTuple )
            v22 = "<unknown>";
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v22);
          v23 = *((_DWORD *)v10 + 3);
          v69 = &v40;
          v41 = *((_DWORD *)v10 + 4);
          v40 = v23;
          v71 = &v41;
          v70 = 4LL;
          v72 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, a3);
          v74 = &v35;
          v42 = a5;
          v76 = &v42;
          v78 = &v43;
          v80 = &v44;
          v75 = 4LL;
          v77 = 4LL;
          v43 = v8;
          v79 = 4LL;
          v44 = v9;
          v81 = 4LL;
          *(_DWORD *)&EventDescriptor.Level = 5;
          UserData = off_1400B27D8;
          EventDescriptor.Keyword = v24;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          v55 = *(unsigned __int16 *)off_1400B27D8;
          v57 = &unk_14009C312;
          v56 = 2;
          v58 = 178;
          v59 = 1;
          v38 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwEventWriteTransfer(qword_1400B27F0, &EventDescriptor, 0LL, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
      else if ( dword_1400B27D0 > 5u
             && (qword_1400B27E0 & 0x400000000000LL) != 0
             && (qword_1400B27E8 & 0x400000000000LL) == qword_1400B27E8 )
      {
        v45 = 10;
        v83 = &v45;
        v30 = v100;
        v84 = 4LL;
        v85 = &v36;
        v86 = 4LL;
        v88 = 4LL;
        v87 = &v46;
        v46 = ImageTuple != 0 ? v37 : 0;
        v90 = 4LL;
        v89 = &v47;
        v47 = ImageTuple != 0 ? v33 : 0;
        if ( !ImageTuple )
          v30 = "<unknown>";
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v91, v30);
        v31 = *((_DWORD *)v10 + 3);
        v92 = &v48;
        v49 = *((_DWORD *)v10 + 4);
        v94 = &v49;
        v96 = &v50;
        v98 = &v38;
        v48 = v31;
        v93 = 4LL;
        v95 = 4LL;
        v50 = v8;
        v97 = 4LL;
        v38 = v9;
        v99 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1400B27D0, &unk_14009C286, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)v82);
      }
      EtwEventUnregister(qword_1400B27F0);
      qword_1400B27F0 = 0LL;
      dword_1400B27D0 = 0;
    }
    if ( v9 && v8 )
      Sleep(0x3E8u);
    *((_DWORD *)v10 + 3) = 0;
  }
LABEL_26:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
