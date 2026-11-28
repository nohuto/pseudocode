/*
 * XREFs of sub_140069DFC @ 0x140069DFC
 * Callers:
 *     sub_14006A848 @ 0x14006A848 (sub_14006A848.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006A8E8 @ 0x14006A8E8 (sub_14006A8E8.c)
 */

__int64 __fastcall sub_140069DFC(HANDLE TokenHandle, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // r12d
  unsigned int *v7; // r15
  DWORD LastError; // eax
  unsigned __int16 v9; // dx
  HANDLE ProcessHeap; // rax
  _TOKEN_GROUPS *v11; // rax
  _TOKEN_GROUPS *TokenGroups; // rbx
  _TOKEN_DEFAULT_DACL *TokenDefaultDacl; // rsi
  DWORD v14; // eax
  unsigned __int16 v15; // dx
  _QWORD *v16; // rcx
  NTSTATUS v17; // r9d
  HANDLE v18; // rax
  HANDLE v19; // rax
  PTOKEN_PRIMARY_GROUP v20; // rbx
  HANDLE v21; // rax
  HANDLE v22; // rax
  HANDLE v23; // rax
  PTOKEN_PRIVILEGES v24; // rbx
  HANDLE v25; // rax
  PTOKEN_USER v26; // rbx
  HANDLE v27; // rax
  DWORD Size; // [rsp+70h] [rbp-90h] BYREF
  BOOLEAN Size_4; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE TokenHandlea; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v32[8]; // [rsp+80h] [rbp-80h] BYREF
  PTOKEN_PRIMARY_GROUP TokenPrimaryGroup; // [rsp+88h] [rbp-78h]
  PTOKEN_PRIVILEGES TokenPrivileges; // [rsp+90h] [rbp-70h]
  PTOKEN_USER TokenUser; // [rsp+98h] [rbp-68h]
  void *Src; // [rsp+A0h] [rbp-60h]
  PTOKEN_DEFAULT_DACL v37; // [rsp+A8h] [rbp-58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v39[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v40; // [rsp+E8h] [rbp-18h]
  _TOKEN_SOURCE TokenSource; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE TokenInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  _LUID AuthenticationId; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER ExpirationTime; // [rsp+110h] [rbp+10h] BYREF

  TokenPrimaryGroup = 0LL;
  v37 = 0LL;
  Src = 0LL;
  TokenPrivileges = 0LL;
  TokenUser = 0LL;
  TokenHandlea = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *a3 = 0LL;
  v6 = 0;
  v7 = (unsigned int *)Src;
  if ( !(unsigned int)sub_14006A8E8(TokenHandle, TokenGroups) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      v9 = 16;
LABEL_6:
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), v9, (__int64)&unk_140092DE0, LastError);
      goto LABEL_72;
    }
    goto LABEL_72;
  }
  ProcessHeap = GetProcessHeap();
  v11 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 0, Size + 16LL);
  TokenGroups = v11;
  if ( v11 )
  {
    memcpy(v11, Src, Size);
    TokenGroups->Groups[*(unsigned int *)Src].Attributes = *(_DWORD *)(a2 + 8);
    TokenGroups->Groups[*v7].Sid = *(PSID *)a2;
    ++TokenGroups->GroupCount;
    TokenDefaultDacl = v37;
    if ( (unsigned int)sub_14006A8E8(TokenHandle, TokenDefaultDacl) )
    {
      if ( (unsigned int)sub_14006A8E8(TokenHandle, TokenUser) )
      {
        if ( (unsigned int)sub_14006A8E8(TokenHandle, TokenPrivileges) )
        {
          if ( (unsigned int)sub_14006A8E8(TokenHandle, TokenPrimaryGroup) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &Size) )
            {
              if ( GetTokenInformation(TokenHandle, TokenSource, &TokenSource, 0x10u, &Size) )
              {
                memset(&ObjectAttributes.RootDirectory, 0, 20);
                ObjectAttributes.SecurityDescriptor = 0LL;
                ObjectAttributes.SecurityQualityOfService = v39;
                ObjectAttributes.Length = 48;
                v39[1] = 2;
                v40 = 1;
                v39[0] = 12;
                v17 = RtlAdjustPrivilege(2u, 1u, 0, &Size_4);
                if ( v17 >= 0 )
                {
                  v17 = NtCreateToken(
                          &TokenHandlea,
                          0xF01FFu,
                          &ObjectAttributes,
                          TokenPrimary,
                          &AuthenticationId,
                          &ExpirationTime,
                          TokenUser,
                          TokenGroups,
                          TokenPrivileges,
                          0LL,
                          TokenPrimaryGroup,
                          TokenDefaultDacl,
                          &TokenSource);
                  if ( v17 >= 0 )
                  {
                    v17 = NtQueryInformationToken(TokenHandle, TokenSessionId, v32, 4u, &Size);
                    if ( v17 >= 0 )
                    {
                      v17 = NtSetInformationToken(TokenHandlea, TokenSessionId, v32, 4u);
                      if ( v17 >= 0 )
                      {
                        v18 = TokenHandlea;
                        TokenHandlea = 0LL;
                        v6 = 1;
                        *a3 = v18;
                        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                          && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
                          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
                        {
                          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Cu, (__int64)&unk_140092DE0);
                        }
                        goto LABEL_68;
                      }
                      v16 = off_1400A5178;
                      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                        || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
                        || *((_BYTE *)off_1400A5178 + 25) < 2u )
                      {
LABEL_68:
                        v19 = GetProcessHeap();
                        HeapFree(v19, 0, TokenGroups);
                        v20 = TokenPrimaryGroup;
                        if ( TokenPrimaryGroup )
                        {
                          v21 = GetProcessHeap();
                          HeapFree(v21, 0, v20);
                        }
                        if ( TokenDefaultDacl )
                        {
                          v22 = GetProcessHeap();
                          HeapFree(v22, 0, TokenDefaultDacl);
                        }
                        goto LABEL_72;
                      }
                      v15 = 27;
                    }
                    else
                    {
                      v16 = off_1400A5178;
                      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                        || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
                        || *((_BYTE *)off_1400A5178 + 25) < 2u )
                      {
                        goto LABEL_68;
                      }
                      v15 = 26;
                    }
                  }
                  else
                  {
                    v16 = off_1400A5178;
                    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                      || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
                      || *((_BYTE *)off_1400A5178 + 25) < 2u )
                    {
                      goto LABEL_68;
                    }
                    v15 = 25;
                  }
                }
                else
                {
                  v16 = off_1400A5178;
                  if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                    || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
                    || *((_BYTE *)off_1400A5178 + 25) < 2u )
                  {
                    goto LABEL_68;
                  }
                  v15 = 24;
                }
LABEL_18:
                sub_140055C28(v16[2], v15, (__int64)&unk_140092DE0, v17);
                goto LABEL_68;
              }
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 2u )
              {
                goto LABEL_68;
              }
              v14 = GetLastError();
              v15 = 23;
            }
            else
            {
              if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
                || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
                || *((_BYTE *)off_1400A5178 + 25) < 2u )
              {
                goto LABEL_68;
              }
              v14 = GetLastError();
              v15 = 22;
            }
          }
          else
          {
            if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
              || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
              || *((_BYTE *)off_1400A5178 + 25) < 2u )
            {
              goto LABEL_68;
            }
            v14 = GetLastError();
            v15 = 21;
          }
        }
        else
        {
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_68;
          }
          v14 = GetLastError();
          v15 = 20;
        }
      }
      else
      {
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_68;
        }
        v14 = GetLastError();
        v15 = 19;
      }
    }
    else
    {
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_68;
      }
      v14 = GetLastError();
      v15 = 18;
    }
    v16 = off_1400A5178;
    v17 = v14;
    goto LABEL_18;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    LastError = GetLastError();
    v9 = 17;
    goto LABEL_6;
  }
LABEL_72:
  if ( v7 )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v7);
  }
  v24 = TokenPrivileges;
  if ( TokenPrivileges )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v24);
  }
  v26 = TokenUser;
  if ( TokenUser )
  {
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v26);
  }
  if ( TokenHandlea )
    CloseHandle(TokenHandlea);
  return v6;
}
