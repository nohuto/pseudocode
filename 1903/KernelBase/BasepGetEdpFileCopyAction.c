/*
 * XREFs of BasepGetEdpFileCopyAction @ 0x1800B9F84
 * Callers:
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     BasepRemoteFile @ 0x180049730 (BasepRemoteFile.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800B90F0 (BasepBaseCopyStreamStartActivity.c)
 */

ULONG __fastcall BasepGetEdpFileCopyAction(
        void *a1,
        __int64 a2,
        int a3,
        void *a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        int *a8,
        _DWORD *a9,
        GUID *pRelatedActivityId)
{
  int v10; // edi
  int v11; // r14d
  int v12; // eax
  int EnterpriseActionForCopy; // eax
  int v14; // ecx
  int v15; // ebx
  ULONG result; // eax
  int v17; // [rsp+50h] [rbp-118h] BYREF
  int v18; // [rsp+54h] [rbp-114h] BYREF
  int v19; // [rsp+58h] [rbp-110h] BYREF
  int v20; // [rsp+5Ch] [rbp-10Ch]
  int v21; // [rsp+60h] [rbp-108h]
  int v22; // [rsp+64h] [rbp-104h]
  void *v23; // [rsp+68h] [rbp-100h]
  __int64 v24; // [rsp+70h] [rbp-F8h] BYREF
  void *v25; // [rsp+78h] [rbp-F0h]
  __int64 v26; // [rsp+80h] [rbp-E8h]
  __int64 v27; // [rsp+88h] [rbp-E0h]
  GUID *v28; // [rsp+90h] [rbp-D8h]
  _QWORD ProcessInformation[7]; // [rsp+A0h] [rbp-C8h] BYREF
  char v30; // [rsp+D8h] [rbp-90h]
  char pData[32]; // [rsp+E0h] [rbp-88h] BYREF
  int *v32; // [rsp+100h] [rbp-68h]
  int v33; // [rsp+108h] [rbp-60h]
  int v34; // [rsp+10Ch] [rbp-5Ch]
  int *v35; // [rsp+110h] [rbp-58h]
  int v36; // [rsp+118h] [rbp-50h]
  int v37; // [rsp+11Ch] [rbp-4Ch]

  v23 = a4;
  v22 = a3;
  v27 = a2;
  v25 = a1;
  v26 = a5;
  v28 = pRelatedActivityId;
  memset_0(ProcessInformation, 0, 0x40uLL);
  v17 = 0;
  v24 = 0LL;
  v10 = -2147467263;
  v20 = -2147467263;
  v11 = 0;
  v21 = 0;
  *a7 = 0LL;
  *a8 = 0;
  *a9 = 0;
  ProcessInformation[0] = 64LL;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) < 0
    || (v30 & 1) == 0 )
  {
    v11 = BasepRemoteFile(v23);
    v21 = v11;
    v12 = BasepRemoteFile(v25);
    EnterpriseActionForCopy = GetEnterpriseActionForCopy(v25, v23, v27, v26, v22, v12, v11, &v24, &v17);
    v10 = EnterpriseActionForCopy;
    v20 = EnterpriseActionForCopy;
    if ( EnterpriseActionForCopy == -2147467263 )
    {
      v14 = 0;
      v17 = 0;
    }
    else
    {
      v15 = a6 & 0x400000;
      if ( EnterpriseActionForCopy >= 0 )
      {
        v14 = v17;
      }
      else
      {
        v14 = v15 == 0 ? 2 : 0;
        v17 = v14;
      }
      if ( v14 == 2 && v15 )
      {
        v14 = v11 != 0 ? 1 : 3;
        v17 = v14;
        *a9 = 1;
      }
    }
    *a8 = v14;
    *a7 = v24;
  }
  result = v10 + 0x80000000;
  if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147467263 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      result = BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( dword_18026A188 > 5u && (qword_18026A198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_18026A1A0 & 0x400000000000LL) == qword_18026A1A0 )
      {
        v18 = v10;
        v19 = v11;
        v32 = &v18;
        v33 = 4;
        v34 = 0;
        v35 = &v19;
        v36 = 4;
        v37 = 0;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_18026A188,
                 &unk_1802395A8,
                 0LL,
                 0LL,
                 4u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
