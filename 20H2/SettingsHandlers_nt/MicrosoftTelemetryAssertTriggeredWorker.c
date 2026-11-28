/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x18021C2B0
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021C6DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     GetImageTuple @ 0x18021C204 (GetImageTuple.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     EventRegister_0 @ 0x180239CB8 (EventRegister_0.c)
 *     EventUnregister_0 @ 0x180239CC4 (EventUnregister_0.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  int v2; // esi
  int v3; // r13d
  struct MicrosoftTelemetryAssertTriggeredNode *v4; // rbx
  struct MicrosoftTelemetryAssertTriggeredNode *v5; // rax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  DWORD v10; // r14d
  char *v11; // rdx
  int v12; // edi
  CHAR v13; // dl
  unsigned int v14; // r15d
  __int64 v15; // r14
  CHAR *v16; // r12
  unsigned int v17; // ecx
  REGHANDLE v18; // rcx
  const char *v19; // rcx
  __int64 v20; // rax
  REGHANDLE v21; // rcx
  unsigned int v22; // [rsp+38h] [rbp-D0h] BYREF
  DWORD ImageTuple; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG RegHandle; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+50h] [rbp-B8h] BYREF
  int v27; // [rsp+54h] [rbp-B4h] BYREF
  int v28; // [rsp+58h] [rbp-B0h] BYREF
  int v29; // [rsp+5Ch] [rbp-ACh] BYREF
  GUID ProviderId; // [rsp+60h] [rbp-A8h] BYREF
  char v31[32]; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG *p_RegHandle; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  int *v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int64 *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  unsigned int *v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  const char *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  int *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  int *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  int *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  DWORD *p_ImageTuple; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  CHAR v51[272]; // [rsp+128h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0;
  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v4 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_5;
  do
  {
    if ( *(_QWORD *)v4 == a1 )
      break;
    v4 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_QWORD *)v4 + 3);
  }
  while ( v4 );
  if ( !v4 )
  {
LABEL_5:
    v5 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, 0x20uLL);
    v4 = v5;
    if ( !v5 )
      goto LABEL_40;
    *(_QWORD *)v5 = a1;
    TickCount = GetTickCount();
    v7 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v4 + 2) = TickCount - 60001;
    *(_QWORD *)((char *)v4 + 12) = 0LL;
    *((_QWORD *)v4 + 3) = v7;
    g_MicrosoftTelemetryAssertsTriggeredList = v4;
  }
  ++*((_DWORD *)v4 + 3);
  ++*((_DWORD *)v4 + 4);
  if ( GetTickCount() - *((_DWORD *)v4 + 2) > 0xEA60 )
  {
    *((_DWORD *)v4 + 2) = GetTickCount();
    ImageTuple = GetImageTuple(v8, v51, v9, &v24, &v22);
    v10 = ImageTuple;
    if ( ImageTuple
      && a1 >= (unsigned __int64)&_ImageBase
      && (v11 = (char *)&_ImageBase + v22, v11 > (char *)&_ImageBase)
      && a1 <= (unsigned __int64)v11 )
    {
      v12 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v12 = 0;
    }
    if ( *((_DWORD *)v4 + 4) == 1
      && !(unsigned int)TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180390050) )
    {
      if ( dword_180390050 )
      {
        v13 = v51[0];
        v2 = 1;
        ProviderId.Data1 = 488056742;
        v3 = 1;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        v14 = 0;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v51[0] )
        {
          v15 = 0LL;
          v16 = v51;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v15) += toupper(v13);
            ++v16;
            v17 = v14 + 1;
            v13 = *v16;
            v14 = v17 < 0x10 ? v17 : 0;
            v15 = (v15 + 1) & -(__int64)(v17 < 0x10);
          }
          while ( *v16 );
          v10 = ImageTuple;
        }
        if ( !EventRegister_0(&ProviderId, 0LL, 0LL, &RegHandle) )
        {
          if ( EventProviderEnabled(RegHandle, 0, 0LL) )
            v2 = 0;
          EventUnregister_0(RegHandle);
        }
      }
      v18 = qword_180390070;
      qword_180390070 = 0LL;
      dword_180390050 = 0;
      EventUnregister(v18);
    }
    if ( !(unsigned int)TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180390018) )
    {
      if ( (unsigned int)dword_180390018 > 5
        && (qword_180390028 & 0x400000000000LL) != 0
        && (qword_180390030 & 0x400000000000LL) == qword_180390030 )
      {
        v27 = *((_DWORD *)v4 + 4);
        v28 = *((_DWORD *)v4 + 3);
        ImageTuple = v3;
        v26 = v2;
        v29 = v12;
        v22 &= -(v10 != 0);
        LODWORD(RegHandle) = 10;
        v50 = 4LL;
        p_ImageTuple = &ImageTuple;
        LODWORD(v24) = v10 != 0 ? v24 : 0;
        v47 = &v26;
        v19 = v51;
        v48 = 4LL;
        v45 = &v27;
        v46 = 4LL;
        v43 = &v28;
        if ( !v10 )
          v19 = "<unknown>";
        v44 = 4LL;
        v20 = -1LL;
        do
          ++v20;
        while ( v19[v20] );
        v40 = v19;
        v41 = v20 + 1;
        v42 = 0;
        v38 = &v22;
        v39 = 4LL;
        v36 = &v24;
        v37 = 4LL;
        v34 = &v29;
        v35 = 4LL;
        p_RegHandle = &RegHandle;
        v33 = 4LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_180390018,
          (unsigned __int8 *)dword_180336BB7,
          0LL,
          0LL,
          0xBu,
          (PEVENT_DATA_DESCRIPTOR)v31);
      }
      v21 = qword_180390038;
      qword_180390038 = 0LL;
      dword_180390018 = 0;
      EventUnregister(v21);
    }
    if ( v3 && v2 )
      Sleep(0x3E8u);
    *((_DWORD *)v4 + 3) = 0;
  }
LABEL_40:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
