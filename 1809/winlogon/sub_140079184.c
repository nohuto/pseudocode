/*
 * XREFs of sub_140079184 @ 0x140079184
 * Callers:
 *     sub_140079310 @ 0x140079310 (sub_140079310.c)
 *     sub_1400793F0 @ 0x1400793F0 (sub_1400793F0.c)
 *     sub_140079470 @ 0x140079470 (sub_140079470.c)
 *     sub_1400794F0 @ 0x1400794F0 (sub_1400794F0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140077C8C @ 0x140077C8C (sub_140077C8C.c)
 *     sub_140079050 @ 0x140079050 (sub_140079050.c)
 */

NTSTATUS __fastcall sub_140079184(__int64 a1, void *a2, __int64 a3, int a4, __int64 a5)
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
          v18 = xmmword_140091278;
          v14 = *v13 - 0x49B5D96B3C3E93D9LL;
          if ( *v13 == 0x49B5D96B3C3E93D9LL )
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
        result = sub_140079050(0);
        if ( result < 0 )
        {
LABEL_15:
          result = RtlNtStatusToDosError(result);
          v11 = result;
          goto LABEL_16;
        }
      }
      result = sub_140077C8C(a1, a3, a4, a5);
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
