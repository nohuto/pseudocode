/*
 * XREFs of WfpAleEndpointCreationAccessCheck @ 0x1C00A6F18
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C001B13C (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     RawEndpointPerformAccessCheck @ 0x1C00A5FC0 (RawEndpointPerformAccessCheck.c)
 *     WPP_SF_qldq @ 0x1C00A6EA0 (WPP_SF_qldq.c)
 */

__int64 __fastcall WfpAleEndpointCreationAccessCheck(
        __int64 a1,
        struct _KPROCESS *a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  __int64 v4; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v8; // rcx
  NTSTATUS v9; // r8d
  const char *v10; // rdx
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  NTSTATUS AccessStatus; // [rsp+70h] [rbp+8h] BYREF
  PVOID v20; // [rsp+80h] [rbp+18h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0LL;
  GrantedAccess = 0;
  LODWORD(v20) = 0;
  AccessStatus = SeQueryInformationToken(a3->PrimaryToken, TokenIsAppContainer, &v20);
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 320);
    if ( !v11 )
      return v4;
    v12 = RawEndpointPerformAccessCheck(v11, a3);
    AccessStatus = v12;
    if ( !v12 )
      return v4;
    v9 = v12;
    v10 = "InetInspectRawEndpointPerformAccessCheck";
  }
  else
  {
    if ( !(_DWORD)v20 )
      return v4;
    GenericMapping = IoGetFileObjectGenericMapping();
    if ( SeAccessCheck(
           &TcpipEndpointCreationSdData,
           a3,
           1u,
           0x1200A9u,
           0,
           0LL,
           GenericMapping,
           1,
           &GrantedAccess,
           &AccessStatus) )
    {
      return v4;
    }
    v9 = AccessStatus;
    if ( !AccessStatus )
      return v4;
    v10 = "SeAccessCheck";
  }
  v4 = WfpReportSysErrorAsNtStatus(v8, (int)v10, v9);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v13 = *(_DWORD *)(a1 + 32);
      LODWORD(v18) = (unsigned int)PsGetProcessId(a2);
      LODWORD(v17) = (v13 >> 4) & 1;
      WPP_SF_qldq(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, a1, v17, v18, *(_QWORD *)(a1 + 320));
    }
    WfpReportError(v4, (int)"WfpAleEndpointCreationAccessCheck");
  }
  return v4;
}
