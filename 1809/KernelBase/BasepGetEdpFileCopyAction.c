/*
 * XREFs of BasepGetEdpFileCopyAction @ 0x1800BBAE8
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     BasepRemoteFile @ 0x18004E250 (BasepRemoteFile.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800BA940 (BasepBaseCopyStreamStartActivity.c)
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
  int v12; // edi
  int v13; // r14d
  int v14; // eax
  int EnterpriseActionForCopy; // eax
  int v16; // ecx
  int v17; // ebx
  ULONG result; // eax
  int v19; // [rsp+50h] [rbp-118h] BYREF
  int v20; // [rsp+54h] [rbp-114h] BYREF
  int v21; // [rsp+58h] [rbp-110h] BYREF
  int v22; // [rsp+5Ch] [rbp-10Ch]
  int v23; // [rsp+60h] [rbp-108h]
  int v24; // [rsp+64h] [rbp-104h]
  _DWORD *v25; // [rsp+68h] [rbp-100h]
  int *v26; // [rsp+70h] [rbp-F8h]
  __int64 v27; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-E8h]
  __int64 v29; // [rsp+88h] [rbp-E0h]
  GUID *v30; // [rsp+90h] [rbp-D8h]
  _QWORD ProcessInformation[7]; // [rsp+A0h] [rbp-C8h] BYREF
  char v32; // [rsp+D8h] [rbp-90h]
  char pData[32]; // [rsp+E0h] [rbp-88h] BYREF
  int *v34; // [rsp+100h] [rbp-68h]
  int v35; // [rsp+108h] [rbp-60h]
  int v36; // [rsp+10Ch] [rbp-5Ch]
  int *v37; // [rsp+110h] [rbp-58h]
  int v38; // [rsp+118h] [rbp-50h]
  int v39; // [rsp+11Ch] [rbp-4Ch]

  v24 = a3;
  v29 = a2;
  v28 = a5;
  v26 = a8;
  v25 = a9;
  v30 = pRelatedActivityId;
  memset_0(ProcessInformation, 0, 0x40uLL);
  v19 = 0;
  v27 = 0LL;
  v12 = -2147467263;
  v22 = -2147467263;
  v13 = 0;
  v23 = 0;
  *a7 = 0LL;
  *v26 = 0;
  *v25 = 0;
  ProcessInformation[0] = 64LL;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) < 0
    || (v32 & 1) == 0 )
  {
    v13 = BasepRemoteFile(a4);
    v23 = v13;
    v14 = BasepRemoteFile(a1);
    EnterpriseActionForCopy = GetEnterpriseActionForCopy(a1, a4, v29, v28, v24, v14, v13, &v27, &v19);
    v12 = EnterpriseActionForCopy;
    v22 = EnterpriseActionForCopy;
    if ( EnterpriseActionForCopy == -2147467263 )
    {
      v16 = 0;
      v19 = 0;
    }
    else
    {
      v17 = a6 & 0x400000;
      if ( EnterpriseActionForCopy >= 0 )
      {
        v16 = v19;
      }
      else
      {
        v16 = v17 == 0 ? 2 : 0;
        v19 = v16;
      }
      if ( v16 == 2 && v17 )
      {
        v16 = v13 != 0 ? 1 : 3;
        v19 = v16;
        *v25 = 1;
      }
    }
    *v26 = v16;
    *a7 = v27;
  }
  result = v12 + 0x80000000;
  if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147467263 )
  {
    if ( pRelatedActivityId && !pRelatedActivityId[2].Data1 )
      result = BasepBaseCopyStreamStartActivity(pRelatedActivityId);
    if ( dword_180265188 > 5u && (qword_180265198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802651A0 & 0x400000000000LL) == qword_1802651A0 )
      {
        v20 = v12;
        v21 = v13;
        v34 = &v20;
        v35 = 4;
        v36 = 0;
        v37 = &v21;
        v38 = 4;
        v39 = 0;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_180265188,
                 &unk_180233AC0,
                 0LL,
                 0LL,
                 4u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
