/*
 * XREFs of WlSecureDesktopGenericRequestHandler @ 0x14005DDAC
 * Callers:
 *     WlSecureDesktoprConfirmationRequest @ 0x14005DF40 (WlSecureDesktoprConfirmationRequest.c)
 *     WlSecureDesktoprCredmanBackupRequest @ 0x14005E010 (WlSecureDesktoprCredmanBackupRequest.c)
 *     WlSecureDesktoprCredmanRestoreRequest @ 0x14005E090 (WlSecureDesktoprCredmanRestoreRequest.c)
 *     WlSecureDesktoprPromptingRequest @ 0x14005E110 (WlSecureDesktoprPromptingRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WlSecureDesktopiGenericRequest @ 0x14005C578 (WlSecureDesktopiGenericRequest.c)
 *     CompareClientSidToLoggedOnUserSid @ 0x14005DC7C (CompareClientSidToLoggedOnUserSid.c)
 */

NTSTATUS __fastcall WlSecureDesktopGenericRequestHandler(__int64 a1, void *a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // esi
  NTSTATUS result; // eax
  RPC_STATUS v11; // ebx
  int v12; // eax
  _QWORD *v13; // r14
  __int64 v14; // rcx
  ULONG TokenInformationLength; // [rsp+30h] [rbp-51h] BYREF
  unsigned int Pid; // [rsp+34h] [rbp-4Dh] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-49h] BYREF
  __int128 v18; // [rsp+40h] [rbp-41h]
  _BYTE TokenInformation[8]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20; // [rsp+58h] [rbp-29h]

  v6 = 0;
  TokenHandle = 0LL;
  result = RpcImpersonateClient(a2);
  v11 = result;
  if ( !result )
  {
    v6 = 1;
    result = I_RpcBindingInqLocalClientPID(a2, &Pid);
    v11 = result;
    if ( !result )
    {
      *(_DWORD *)(a3 + 228) = Pid;
      v12 = *(_DWORD *)(a3 + 224);
      if ( v12 == 2 )
      {
        if ( *(_DWORD *)(a3 + 208) >= 0x34u )
        {
          v13 = *(_QWORD **)(a3 + 200);
          v18 = CREDUIWIN_STRUCTURE_TYPE_SSPIPFC;
          v14 = *v13 - CREDUIWIN_STRUCTURE_TYPE_SSPIPFC;
          if ( *v13 == (_QWORD)CREDUIWIN_STRUCTURE_TYPE_SSPIPFC )
            v14 = v13[1] - *((_QWORD *)&v18 + 1);
          if ( !v14 )
          {
            TokenInformationLength = 56;
            result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
            if ( result < 0 )
              goto LABEL_15;
            result = NtQueryInformationToken(
                       TokenHandle,
                       TokenStatistics,
                       TokenInformation,
                       TokenInformationLength,
                       &TokenInformationLength);
            if ( result < 0 )
              goto LABEL_15;
            *(_QWORD *)((char *)v13 + 20) = v20;
          }
        }
      }
      else if ( (unsigned int)(v12 - 3) <= 1 )
      {
        result = CompareClientSidToLoggedOnUserSid(0);
        if ( result < 0 )
        {
LABEL_15:
          result = RtlNtStatusToDosError(result);
          v11 = result;
          goto LABEL_16;
        }
      }
      result = WlSecureDesktopiGenericRequest(a1, a3, a4, a5);
      if ( result >= 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( TokenHandle )
    result = NtClose(TokenHandle);
  if ( v6 )
    result = RpcRevertToSelf();
  if ( v11 )
    RpcRaiseException(v11);
  return result;
}
