/*
 * XREFs of EfspPostCreate @ 0x1C0226FE0
 * Callers:
 *     EfsFilePostCreate @ 0x1C0226CE0 (EfsFilePostCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C00562EC (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C0056838 (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C02275AC (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C022780C (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C02291A4 (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C0229BFC (EfsRefreshCache.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C022FB4C (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02300C8 (EdpEnforcementLog_FileAccessDenied.c)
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
  _QWORD *CurrentThreadTeb; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r13
  const GUID *v24; // r8
  const GUID *v25; // r9
  PVOID v26; // rax
  bool v28; // [rsp+50h] [rbp-118h]
  _BYTE v29[3]; // [rsp+51h] [rbp-117h] BYREF
  int v30; // [rsp+54h] [rbp-114h] BYREF
  __int64 v31; // [rsp+58h] [rbp-110h] BYREF
  __int64 v32; // [rsp+60h] [rbp-108h]
  _QWORD *v33; // [rsp+68h] [rbp-100h]
  __int64 v34; // [rsp+70h] [rbp-F8h]
  void *v35; // [rsp+78h] [rbp-F0h]
  PIRP Irp; // [rsp+80h] [rbp-E8h]
  PVOID P; // [rsp+88h] [rbp-E0h] BYREF
  PVOID v38; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-D0h]
  PECP_LIST EcpList; // [rsp+A0h] [rbp-C8h] BYREF
  void *v41; // [rsp+A8h] [rbp-C0h]
  __int64 v42; // [rsp+B0h] [rbp-B8h]
  __int64 v43; // [rsp+B8h] [rbp-B0h]
  __int64 v44; // [rsp+C0h] [rbp-A8h]
  __int64 v45; // [rsp+C8h] [rbp-A0h]
  __int64 v46; // [rsp+D0h] [rbp-98h]
  _IRP *v47; // [rsp+D8h] [rbp-90h]
  _QWORD *v48; // [rsp+E0h] [rbp-88h]
  _QWORD *v49; // [rsp+E8h] [rbp-80h]
  __int64 v50; // [rsp+F0h] [rbp-78h]
  _QWORD v51[2]; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+108h] [rbp-60h] BYREF
  __int64 *v53; // [rsp+128h] [rbp-40h]
  int v54; // [rsp+130h] [rbp-38h]
  int v55; // [rsp+134h] [rbp-34h]

  v31 = a4;
  Irp = a3;
  v43 = a2;
  v44 = a1;
  v45 = a1;
  v46 = a2;
  v47 = a3;
  v35 = a5;
  v32 = a7;
  v33 = a8;
  v48 = a8;
  v49 = a9;
  v39 = a12;
  v42 = a14;
  v50 = a15;
  v30 = 0;
  v51[0] = 0LL;
  v51[1] = 0LL;
  v38 = 0LL;
  P = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v29[0] = 0;
  v34 = 0LL;
  v28 = 0;
  v41 = 0LL;
  v16 = *(char **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) == 0 )
  {
    v17 = *a9;
    v18 = 0;
    if ( *a8 && v17 && v16 )
    {
      v18 = (unsigned __int8)EfsFindInCache(v16 + 16, *a8, v17, a10) != 0;
      a4 = v31;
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
  LODWORD(v31) = v20;
  if ( !EfspPostCreateActionNeedsData(v20) )
  {
    v23 = v33;
    goto LABEL_37;
  }
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v23 = v33;
  }
  else
  {
    if ( (*(_DWORD *)(a15 + 4) & 1) != 0 )
    {
      EcpListFromIrp = -1073741662;
      goto LABEL_45;
    }
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v22 = CurrentThreadTeb[740];
      v34 = v22;
    }
    else
    {
      v22 = v34;
    }
    v23 = v33;
    v28 = v22 == 3644083109LL;
  }
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
    goto LABEL_45;
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a15, v35, a11, EcpList, v32, v28, v39, v29, &P, &v38);
  if ( (unsigned int)(v20 - 1) <= 1 )
    EdpEnforcementLog_AutomaticEncryption(v32 + 88, *a9, (unsigned int)EcpListFromIrp);
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v20 - 1) <= 1
      && EfspHasPrivilege(v35)
      && (unsigned int)hProvider > 5
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      LODWORD(v31) = EcpListFromIrp;
      v53 = &v31;
      v54 = 4;
      v55 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0062D40, v24, v25, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v20 == 4 )
      EdpEnforcementLog_FileAccessDenied(v32 + 88, *a9, (unsigned int)EcpListFromIrp);
    goto LABEL_31;
  }
  if ( !v29[0] )
  {
LABEL_37:
    v26 = v41;
    if ( !a13 )
      v26 = v38;
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                       v44,
                       v43,
                       (_DWORD)Irp,
                       a15,
                       a6,
                       (__int64)P,
                       (__int64)v26,
                       v42,
                       (__int64)&v30,
                       (__int64)v51);
    if ( EcpListFromIrp >= 0 && v30 && *v23 )
    {
      if ( (int)EfsRefreshCache(v51, *v23, *a9, a10) >= 0 )
      {
        *v23 = 0LL;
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
  if ( v38 )
    ExFreePoolWithTag(v38, 0);
  return (unsigned int)EcpListFromIrp;
}
