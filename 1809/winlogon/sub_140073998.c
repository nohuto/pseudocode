/*
 * XREFs of sub_140073998 @ 0x140073998
 * Callers:
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 * Callees:
 *     sub_140012340 @ 0x140012340 (sub_140012340.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 sub_140073998()
{
  unsigned int v0; // ebx
  RPC_STATUS v1; // eax
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  unsigned int v4; // r9d
  _UNKNOWN **v5; // rcx
  unsigned __int16 v6; // dx
  unsigned int TokenInformation; // [rsp+60h] [rbp+28h] BYREF
  unsigned int Pid; // [rsp+68h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+40h] BYREF

  v0 = 0;
  if ( RtlGetActiveConsoleId() != NtCurrentPeb()->SessionId )
    return 1;
  v1 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  if ( v1 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x11u, (__int64)&unk_140093920, v1);
    }
    return v0;
  }
  if ( Pid == GetCurrentProcessId() )
    return 1;
  ReturnLength = 4;
  Pid = sub_140012340(qword_1400AAC58, (const WCHAR *)L"SoftwareSASGeneration", 2u);
  if ( !RpcImpersonateClient(0LL) )
  {
    TokenHandle = 0LL;
    TokenInformation = 0;
    v2 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
    if ( v2 < 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xFu, (__int64)&unk_140093920, v2);
      }
      goto LABEL_41;
    }
    ReturnLength = 4;
    v3 = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    if ( v3 < 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xEu, (__int64)&unk_140093920, v3);
      }
      goto LABEL_36;
    }
    v4 = Pid;
    if ( (Pid & 1) != 0 )
    {
      if ( !TokenInformation )
        goto LABEL_18;
      v5 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
LABEL_14:
        if ( (v4 & 2) != 0 )
        {
          v4 = TokenInformation;
          if ( TokenInformation == NtCurrentPeb()->SessionId )
          {
            TokenInformation = 0;
            ReturnLength = 4;
            if ( NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength) < 0 )
            {
LABEL_36:
              CloseHandle(TokenHandle);
LABEL_41:
              RpcRevertToSelf();
              return v0;
            }
            if ( !TokenInformation )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 4u )
              {
                sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140093920);
              }
              goto LABEL_36;
            }
LABEL_18:
            v0 = 1;
            goto LABEL_36;
          }
          v5 = (_UNKNOWN **)off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 4u )
          {
            goto LABEL_36;
          }
          v6 = 12;
        }
        else
        {
          if ( v5 == &off_1400A5178 || (*((_BYTE *)v5 + 28) & 1) == 0 || *((_BYTE *)v5 + 25) < 4u )
            goto LABEL_36;
          v6 = 13;
        }
        sub_140055C28((__int64)v5[2], v6, (__int64)&unk_140093920, v4);
        goto LABEL_36;
      }
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_140093920, TokenInformation);
      v4 = Pid;
    }
    v5 = (_UNKNOWN **)off_1400A5178;
    goto LABEL_14;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x10u, (__int64)&unk_140093920);
  }
  return v0;
}
