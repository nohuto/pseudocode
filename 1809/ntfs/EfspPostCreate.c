/*
 * XREFs of EfspPostCreate @ 0x1C0251364
 * Callers:
 *     EfsFilePostCreate @ 0x1C0251020 (EfsFilePostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C005B7DC (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C005BD7C (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0251964 (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C0253858 (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C025441C (EfsRefreshCache.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C025B054 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C025B5D4 (EdpEnforcementLog_FileAccessDenied.c)
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        void *a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12,
        char a13,
        __int64 a14,
        __int64 a15)
{
  NTSTATUS EcpListFromIrp; // edi
  char *v16; // r13
  __int64 v17; // r8
  BOOL v18; // esi
  unsigned int v19; // esi
  int v20; // esi
  __int64 v21; // rcx
  _QWORD *CurrentThreadTeb; // rax
  __int64 v23; // rcx
  _QWORD *v24; // r13
  const GUID *v25; // r8
  const GUID *v26; // r9
  PVOID v27; // rax
  bool v29; // [rsp+50h] [rbp-118h]
  _BYTE v30[3]; // [rsp+51h] [rbp-117h] BYREF
  int v31; // [rsp+54h] [rbp-114h] BYREF
  __int64 v32; // [rsp+58h] [rbp-110h] BYREF
  __int64 v33; // [rsp+60h] [rbp-108h]
  _QWORD *v34; // [rsp+68h] [rbp-100h]
  __int64 v35; // [rsp+70h] [rbp-F8h]
  void *v36; // [rsp+78h] [rbp-F0h]
  PIRP Irp; // [rsp+80h] [rbp-E8h]
  PVOID P; // [rsp+88h] [rbp-E0h] BYREF
  PVOID v39; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-D0h]
  PECP_LIST EcpList; // [rsp+A0h] [rbp-C8h] BYREF
  void *v42; // [rsp+A8h] [rbp-C0h]
  __int64 v43; // [rsp+B0h] [rbp-B8h]
  __int64 v44; // [rsp+B8h] [rbp-B0h]
  __int64 v45; // [rsp+C0h] [rbp-A8h]
  __int64 v46; // [rsp+C8h] [rbp-A0h]
  __int64 v47; // [rsp+D0h] [rbp-98h]
  _IRP *v48; // [rsp+D8h] [rbp-90h]
  _QWORD *v49; // [rsp+E0h] [rbp-88h]
  _QWORD *v50; // [rsp+E8h] [rbp-80h]
  __int64 v51; // [rsp+F0h] [rbp-78h]
  _QWORD v52[2]; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+108h] [rbp-60h] BYREF
  __int64 *v54; // [rsp+128h] [rbp-40h]
  int v55; // [rsp+130h] [rbp-38h]
  int v56; // [rsp+134h] [rbp-34h]

  v32 = a4;
  Irp = a3;
  v44 = a2;
  v45 = a1;
  v46 = a1;
  v47 = a2;
  v48 = a3;
  v36 = a5;
  v33 = a7;
  v34 = a8;
  v49 = a8;
  v50 = a9;
  v40 = a12;
  v43 = a14;
  v51 = a15;
  v31 = 0;
  v52[0] = 0LL;
  v52[1] = 0LL;
  v39 = 0LL;
  P = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v30[0] = 0;
  v35 = 0LL;
  v29 = 0;
  v42 = 0LL;
  v16 = *(char **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) == 0 )
  {
    v17 = *a9;
    v18 = 0;
    if ( *a8 && v17 && v16 )
    {
      v18 = (unsigned __int8)EfsFindInCache(v16 + 16, *a8, v17, a10) != 0;
      a4 = v32;
    }
    if ( v18 )
      goto LABEL_45;
  }
  v19 = *(_DWORD *)a15 & 0xBFFFFFFF;
  *(_DWORD *)a15 = v19;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && (v19 & 0x80000003) == 0x80000000 )
  {
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(a15 + 8) = 0LL;
    }
    v19 = -2147483640;
    *(_DWORD *)a15 = -2147483640;
  }
  v20 = v19 & 0xFFFFFFF;
  LODWORD(v32) = v20;
  if ( !EfspPostCreateActionNeedsData(v20) )
  {
    v24 = v34;
    goto LABEL_37;
  }
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v24 = v34;
  }
  else
  {
    if ( (*(_DWORD *)(a15 + 4) & 1) != 0 )
    {
      EcpListFromIrp = -1073741662;
      EfspTraceLogAssert(v21, 1LL, 453LL, 3221225634LL);
      goto LABEL_45;
    }
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v23 = CurrentThreadTeb[740];
      v35 = v23;
    }
    else
    {
      v23 = v35;
    }
    v24 = v34;
    v29 = v23 == 3644083109LL;
  }
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
    goto LABEL_45;
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a15, v36, a11, EcpList, v33, v29, v40, v30, &P, &v39);
  if ( (unsigned int)(v20 - 1) <= 1 )
    EdpEnforcementLog_AutomaticEncryption(v33 + 88, *a9, (unsigned int)EcpListFromIrp);
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v20 - 1) <= 1
      && EfspHasPrivilege(v36)
      && (unsigned int)dword_1C008F1E8 > 5
      && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
    {
      LODWORD(v32) = EcpListFromIrp;
      v54 = &v32;
      v55 = 4;
      v56 = 0;
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A1A5, v25, v26, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v20 == 4 )
      EdpEnforcementLog_FileAccessDenied(v33 + 88, *a9, (unsigned int)EcpListFromIrp);
    goto LABEL_31;
  }
  if ( !v30[0] )
  {
LABEL_37:
    v27 = v42;
    if ( !a13 )
      v27 = v39;
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                       v45,
                       v44,
                       (_DWORD)Irp,
                       a15,
                       a6,
                       (__int64)P,
                       (__int64)v27,
                       v43,
                       (__int64)&v31,
                       (__int64)v52);
    if ( EcpListFromIrp >= 0 && v31 && *v24 )
    {
      if ( (int)EfsRefreshCache(v52, *v24, *a9, a10) >= 0 )
      {
        *v24 = 0LL;
        *a9 = 0LL;
      }
      EcpListFromIrp = 0;
    }
    goto LABEL_45;
  }
  if ( v20 != 4 || (*(_DWORD *)a15 & 0x20000000) == 0 )
LABEL_31:
    EcpListFromIrp = -1073741790;
LABEL_45:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v39 )
    ExFreePoolWithTag(v39, 0);
  return (unsigned int)EcpListFromIrp;
}
