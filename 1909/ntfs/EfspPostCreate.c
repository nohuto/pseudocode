/*
 * XREFs of EfspPostCreate @ 0x1C025BC14
 * Callers:
 *     EfsFilePostCreate @ 0x1C025B8D0 (EfsFilePostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C005B69C (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C005BC50 (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C025C214 (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025C49C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C025E144 (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C025ED14 (EfsRefreshCache.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C0265518 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C0265A98 (EdpEnforcementLog_FileAccessDenied.c)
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
  char *v16; // r12
  __int64 v17; // r8
  BOOL v18; // esi
  unsigned int v19; // esi
  int v20; // esi
  __int64 v21; // rcx
  _QWORD *CurrentThreadTeb; // rax
  __int64 v23; // rcx
  __int64 v24; // r12
  __int64 v25; // r12
  const GUID *v26; // r8
  const GUID *v27; // r9
  PVOID v28; // rax
  _QWORD *v29; // rsi
  bool v31; // [rsp+50h] [rbp-128h]
  _BYTE v32[3]; // [rsp+51h] [rbp-127h] BYREF
  int v33; // [rsp+54h] [rbp-124h] BYREF
  __int64 v34; // [rsp+58h] [rbp-120h] BYREF
  __int64 v35; // [rsp+60h] [rbp-118h]
  __int64 v36; // [rsp+68h] [rbp-110h]
  void *v37; // [rsp+70h] [rbp-108h]
  PIRP Irp; // [rsp+78h] [rbp-100h]
  PVOID P; // [rsp+80h] [rbp-F8h] BYREF
  PVOID v40; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v41; // [rsp+90h] [rbp-E8h]
  PECP_LIST EcpList; // [rsp+98h] [rbp-E0h] BYREF
  void *v43; // [rsp+A0h] [rbp-D8h]
  __int64 v44; // [rsp+A8h] [rbp-D0h]
  __int64 v45; // [rsp+B0h] [rbp-C8h]
  __int64 v46; // [rsp+B8h] [rbp-C0h]
  _QWORD *v47; // [rsp+C0h] [rbp-B8h]
  __int64 v48; // [rsp+C8h] [rbp-B0h]
  __int64 v49; // [rsp+D0h] [rbp-A8h]
  _IRP *v50; // [rsp+D8h] [rbp-A0h]
  __int64 v51; // [rsp+E0h] [rbp-98h]
  _QWORD *v52; // [rsp+E8h] [rbp-90h]
  __int64 v53; // [rsp+F0h] [rbp-88h]
  __int64 v54; // [rsp+F8h] [rbp-80h]
  _QWORD v55[2]; // [rsp+100h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+110h] [rbp-68h] BYREF
  __int64 *v57; // [rsp+130h] [rbp-48h]
  int v58; // [rsp+138h] [rbp-40h]
  int v59; // [rsp+13Ch] [rbp-3Ch]

  v34 = a4;
  Irp = a3;
  v45 = a2;
  v46 = a1;
  v48 = a1;
  v49 = a2;
  v50 = a3;
  v37 = a5;
  v36 = a7;
  v51 = a7;
  v54 = a7;
  v47 = a8;
  v52 = a9;
  v41 = a12;
  v44 = a14;
  v53 = a15;
  v33 = 0;
  v55[0] = 0LL;
  v55[1] = 0LL;
  v40 = 0LL;
  P = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v32[0] = 0;
  v35 = 0LL;
  v31 = 0;
  v43 = 0LL;
  v16 = *(char **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) == 0 )
  {
    v17 = *a9;
    v18 = 0;
    if ( *a8 && v17 && v16 )
    {
      v18 = (unsigned __int8)EfsFindInCache(v16 + 16, *a8, v17, a10) != 0;
      a4 = v34;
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
  LODWORD(v34) = v20;
  if ( !EfspPostCreateActionNeedsData(v20) )
    goto LABEL_37;
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v24 = v36;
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
    v24 = v36;
    v31 = v23 == 3644083109LL;
  }
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
    goto LABEL_45;
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a15, v37, a11, EcpList, v24, v31, v41, v32, &P, &v40);
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v25 = v54 + 88;
  }
  else
  {
    v25 = v24 + 88;
    EdpEnforcementLog_AutomaticEncryption(v25, *a9, (unsigned int)EcpListFromIrp);
  }
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v20 - 1) <= 1
      && EfspHasPrivilege(v37)
      && (unsigned int)dword_1C008E1B0 > 5
      && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
    {
      LODWORD(v34) = EcpListFromIrp;
      v57 = &v34;
      v58 = 4;
      v59 = 0;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C0069498, v26, v27, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v20 == 4 )
      EdpEnforcementLog_FileAccessDenied(v25, *a9, (unsigned int)EcpListFromIrp);
    goto LABEL_32;
  }
  if ( !v32[0] )
  {
LABEL_37:
    v28 = v43;
    if ( !a13 )
      v28 = v40;
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                       v46,
                       v45,
                       (_DWORD)Irp,
                       a15,
                       a6,
                       (__int64)P,
                       (__int64)v28,
                       v44,
                       (__int64)&v33,
                       (__int64)v55);
    if ( EcpListFromIrp >= 0 )
    {
      if ( v33 )
      {
        v29 = v47;
        if ( *v47 )
        {
          if ( (int)EfsRefreshCache(v55, *v47, *a9, a10) >= 0 )
          {
            *v29 = 0LL;
            *a9 = 0LL;
          }
          EcpListFromIrp = 0;
        }
      }
    }
    goto LABEL_45;
  }
  if ( v20 != 4 || (*(_DWORD *)a15 & 0x20000000) == 0 )
LABEL_32:
    EcpListFromIrp = -1073741790;
LABEL_45:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v40 )
    ExFreePoolWithTag(v40, 0);
  return (unsigned int)EcpListFromIrp;
}
