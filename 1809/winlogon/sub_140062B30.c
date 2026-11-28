/*
 * XREFs of sub_140062B30 @ 0x140062B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_14000759C @ 0x14000759C (sub_14000759C.c)
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_140019B90 @ 0x140019B90 (sub_140019B90.c)
 *     sub_14001CBEC @ 0x14001CBEC (sub_14001CBEC.c)
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14007F84C @ 0x14007F84C (sub_14007F84C.c)
 */

__int64 __fastcall sub_140062B30(__int64 a1)
{
  int v1; // r14d
  __int64 *v2; // rsi
  _UNKNOWN **v3; // rcx
  ULONG *v4; // rax
  ULONG v5; // r15d
  unsigned __int16 v6; // dx
  int v7; // r9d
  DWORD LastError; // eax
  int v9; // eax
  _QWORD *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // r10
  DWORD v13; // eax
  DWORD v14; // eax
  __int64 v15; // rcx
  NTSTATUS v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  RPC_STATUS v19; // eax
  BOOL v20; // eax
  DWORD v21; // eax
  DWORD ReturnLength; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer[14]; // [rsp+70h] [rbp-168h] BYREF
  _BYTE v29[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v31[6]; // [rsp+100h] [rbp-D8h] BYREF
  __int64 ProtocolSubmitBuffer; // [rsp+160h] [rbp-78h] BYREF
  __int128 v33; // [rsp+168h] [rbp-70h]
  _QWORD TokenInformation[7]; // [rsp+178h] [rbp-60h] BYREF

  v1 = 0;
  v2 = *(__int64 **)(a1 + 8);
  v3 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x79u, (__int64)&unk_14008B0A0);
    v3 = (_UNKNOWN **)off_1400A5178;
  }
  v4 = (ULONG *)v2[2];
  v5 = v4[64];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 122;
LABEL_10:
      sub_140055C04((__int64)v3[2], v6, (__int64)&unk_14008B0A0);
      goto LABEL_75;
    }
    goto LABEL_75;
  }
  v7 = v4[82];
  if ( !v7 )
  {
    if ( !WTSConnectSessionW(v5, v4[22], (PWSTR)&pPassword, 0) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x7Bu, (__int64)&unk_14008B0A0, LastError);
      }
      goto LABEL_75;
    }
    goto LABEL_17;
  }
  v12 = v2[2];
  if ( v3 != &off_1400A5178 && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    sub_140055C28((__int64)v3[2], 0x7Cu, (__int64)&unk_14008B0A0, v7);
    v12 = v2[2];
  }
  sub_14000759C(v12, 2, v5);
  if ( sub_14003615C() )
  {
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v13 = GetLastError();
      v1 = v13;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x7Eu, (__int64)&unk_14008B0A0, v13);
      }
      goto LABEL_75;
    }
LABEL_17:
    sub_140019B90(&stru_14008ACA8);
    ProtocolStatus = 0;
    ProtocolReturnBuffer[0] = 0LL;
    LsaHandle = 0LL;
    memset(TokenInformation, 0, sizeof(TokenInformation));
    v9 = sub_14001CD10(*v2, &LsaHandle);
    if ( v9 )
    {
      v10 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_63;
      }
      v11 = 127;
    }
    else
    {
      v9 = sub_14001CBEC(*v2, &AuthenticationPackage);
      if ( v9 )
      {
        v10 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_63;
        }
        v11 = 128;
      }
      else
      {
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v29) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_QWORD *)&v33 = 0LL;
            *((_QWORD *)&v33 + 1) = 0x400000000LL;
            ProtocolSubmitBuffer = 1026LL;
            v15 = v2[4];
            HIDWORD(ProtocolSubmitBuffer) = *(_DWORD *)(v15 + 128);
            LODWORD(v33) = *(_DWORD *)(v15 + 132);
            *(_QWORD *)((char *)&v33 + 4) = TokenInformation[1];
            v16 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v16 < 0 || ProtocolStatus < 0 )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x83u, (__int64)&unk_14008B0A0, v16);
              }
            }
            else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                   && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                   && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x84u, (__int64)&unk_14008B0A0);
            }
          }
          else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                 && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v14 = GetLastError();
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x82u, (__int64)&unk_14008B0A0, v14);
          }
          CloseHandle(TokenHandle);
          goto LABEL_63;
        }
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
LABEL_63:
          memset(&ProtocolReturnBuffer[2], 0, 0x60uLL);
          v17 = v2[4];
          v18 = *(_QWORD *)(v17 + 232);
          ProtocolReturnBuffer[2] = *(PVOID *)(v18 + 16);
          ProtocolReturnBuffer[3] = *(PVOID *)(v18 + 32);
          *(_OWORD *)&ProtocolReturnBuffer[4] = *(_OWORD *)(v18 + 40);
          LODWORD(ProtocolReturnBuffer[13]) = *(_DWORD *)(v18 + 152);
          ProtocolReturnBuffer[6] = *(PVOID *)(v17 + 244);
          *(_OWORD *)&ProtocolReturnBuffer[7] = *(_OWORD *)(v17 + 168);
          *(_OWORD *)&ProtocolReturnBuffer[9] = *(_OWORD *)(v17 + 184);
          *(_OWORD *)&ProtocolReturnBuffer[11] = *(_OWORD *)(v17 + 200);
          v31[0] = *(_OWORD *)&ProtocolReturnBuffer[2];
          v31[1] = *(_OWORD *)&ProtocolReturnBuffer[4];
          v31[2] = *(_OWORD *)&ProtocolReturnBuffer[6];
          v31[3] = *(_OWORD *)&ProtocolReturnBuffer[8];
          v31[4] = *(_OWORD *)&ProtocolReturnBuffer[10];
          v31[5] = *(_OWORD *)&ProtocolReturnBuffer[12];
          v19 = sub_14007F84C(v5, v31, &ReturnLength);
          if ( v19 )
            ReturnLength = I_RpcMapWin32Status(v19);
          if ( (ReturnLength & 0x80000000) == 0 )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x86u, (__int64)&unk_14008B0A0);
            }
          }
          else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                 && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                 && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x85u, (__int64)&unk_14008B0A0, ReturnLength);
          }
          v20 = sub_140007F90(v2[2]);
          sub_1400135F4((RTL_SRWLOCK *)*v2, *(_DWORD *)(v2[2] + 88), 1, 1, !v20, 0, 0, 0, 0);
          goto LABEL_75;
        }
        v9 = GetLastError();
        v11 = 129;
        v10 = off_1400A5178;
      }
    }
    sub_140055C28(v10[2], v11, (__int64)&unk_14008B0A0, v9);
    goto LABEL_63;
  }
  v1 = 5;
  v3 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v6 = 125;
    goto LABEL_10;
  }
LABEL_75:
  if ( v1 )
  {
    if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v21 = GetLastError();
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x87u, (__int64)&unk_14008B0A0, v21);
      }
      *(_DWORD *)(v2[1] + 92) = 0;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x88u, (__int64)&unk_14008B0A0);
      }
    }
    sub_140019B90(&stru_1400911C8);
  }
  return sub_140012CF0();
}
