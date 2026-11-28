/*
 * XREFs of BasepGetEdpFileCopyAction @ 0x1800E2DA4
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180006008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     GetCurrentProcess @ 0x18003CBE0 (GetCurrentProcess.c)
 *     BasepRemoteFile @ 0x18003F30C (BasepRemoteFile.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800E1F14 (BasepBaseCopyStreamStartActivity.c)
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
        GUID *a10)
{
  int v12; // edi
  int v13; // r14d
  HANDLE CurrentProcess; // rax
  int v15; // eax
  int EnterpriseActionForCopy; // eax
  int v17; // ecx
  int v18; // ebx
  ULONG result; // eax
  int v20; // [rsp+50h] [rbp-118h] BYREF
  int v21; // [rsp+54h] [rbp-114h] BYREF
  int v22; // [rsp+58h] [rbp-110h] BYREF
  int v23; // [rsp+5Ch] [rbp-10Ch]
  int v24; // [rsp+60h] [rbp-108h]
  int v25; // [rsp+64h] [rbp-104h]
  _DWORD *v26; // [rsp+68h] [rbp-100h]
  int *v27; // [rsp+70h] [rbp-F8h]
  __int64 v28; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-E8h]
  __int64 v30; // [rsp+88h] [rbp-E0h]
  GUID *v31; // [rsp+90h] [rbp-D8h]
  _QWORD ProcessInformation[7]; // [rsp+A0h] [rbp-C8h] BYREF
  char v33; // [rsp+D8h] [rbp-90h]
  char v34[32]; // [rsp+E0h] [rbp-88h] BYREF
  int *v35; // [rsp+100h] [rbp-68h]
  int v36; // [rsp+108h] [rbp-60h]
  int v37; // [rsp+10Ch] [rbp-5Ch]
  int *v38; // [rsp+110h] [rbp-58h]
  int v39; // [rsp+118h] [rbp-50h]
  int v40; // [rsp+11Ch] [rbp-4Ch]

  v25 = a3;
  v30 = a2;
  v29 = a5;
  v27 = a8;
  v26 = a9;
  v31 = a10;
  memset_0(ProcessInformation, 0, 0x40uLL);
  v20 = 0;
  v28 = 0LL;
  v12 = -2147467263;
  v23 = -2147467263;
  v13 = 0;
  v24 = 0;
  *a7 = 0LL;
  *v27 = 0;
  *v26 = 0;
  ProcessInformation[0] = 64LL;
  CurrentProcess = GetCurrentProcess();
  if ( NtQueryInformationProcess(CurrentProcess, ProcessBasicInformation, ProcessInformation, 0x40u, 0LL) < 0
    || (v33 & 1) == 0 )
  {
    v13 = BasepRemoteFile(a4);
    v24 = v13;
    v15 = BasepRemoteFile(a1);
    EnterpriseActionForCopy = GetEnterpriseActionForCopy(a1, a4, v30, v29, v25, v15, v13, &v28, &v20);
    v12 = EnterpriseActionForCopy;
    v23 = EnterpriseActionForCopy;
    if ( EnterpriseActionForCopy == -2147467263 )
    {
      v17 = 0;
      v20 = 0;
    }
    else
    {
      v18 = a6 & 0x400000;
      if ( EnterpriseActionForCopy >= 0 )
      {
        v17 = v20;
      }
      else
      {
        v17 = v18 == 0 ? 2 : 0;
        v20 = v17;
      }
      if ( v17 == 2 && v18 )
      {
        v17 = v13 != 0 ? 1 : 3;
        v20 = v17;
        *v26 = 1;
      }
    }
    *v27 = v17;
    *a7 = v28;
  }
  result = v12 + 0x80000000;
  if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147467263 )
  {
    if ( a10 && !a10[2].Data1 )
      result = BasepBaseCopyStreamStartActivity(a10);
    if ( (unsigned int)dword_1802B6188 > 5 && (qword_1802B6198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802B61A0 & 0x400000000000LL) == qword_1802B61A0 )
      {
        v21 = v12;
        v35 = &v21;
        v36 = 4;
        v37 = 0;
        v22 = v13;
        v38 = &v22;
        v39 = 4;
        v40 = 0;
        return tlgWriteTransfer_EventWriteTransfer(
                 (__int64)&dword_1802B6188,
                 (unsigned __int8 *)dword_18027E72B,
                 0LL,
                 0LL,
                 4u,
                 (PEVENT_DATA_DESCRIPTOR)v34);
      }
    }
  }
  return result;
}
