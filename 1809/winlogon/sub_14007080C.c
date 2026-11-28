/*
 * XREFs of sub_14007080C @ 0x14007080C
 * Callers:
 *     sub_140009D20 @ 0x140009D20 (sub_140009D20.c)
 *     sub_14002F4C0 @ 0x14002F4C0 (sub_14002F4C0.c)
 *     sub_14005AC5C @ 0x14005AC5C (sub_14005AC5C.c)
 *     sub_140064310 @ 0x140064310 (sub_140064310.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140036044 @ 0x140036044 (sub_140036044.c)
 *     sub_140036564 @ 0x140036564 (sub_140036564.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005DB64 @ 0x14005DB64 (sub_14005DB64.c)
 *     sub_1400738A0 @ 0x1400738A0 (sub_1400738A0.c)
 *     sub_14007F8EC @ 0x14007F8EC (sub_14007F8EC.c)
 *     sub_14007FA24 @ 0x14007FA24 (sub_14007FA24.c)
 *     sub_14007FA58 @ 0x14007FA58 (sub_14007FA58.c)
 */

void __fastcall sub_14007080C(void *a1, int a2, int a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  bool v5; // si
  _QWORD *v6; // rdi
  PWTS_SESSION_INFOW v7; // rbx
  DWORD LastError; // eax
  unsigned int v9; // r13d
  _UNKNOWN **v10; // rbx
  const char *v11; // r9
  HANDLE v12; // rcx
  DWORD v13; // eax
  unsigned __int16 v14; // dx
  int IsCandidateUser; // eax
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r14d
  HANDLE phToken; // [rsp+30h] [rbp-99h] BYREF
  DWORD pCount; // [rsp+38h] [rbp-91h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+40h] [rbp-89h] BYREF
  PVOID pMemory; // [rsp+48h] [rbp-81h] BYREF
  int v24; // [rsp+50h] [rbp-79h]
  _DWORD *v25; // [rsp+58h] [rbp-71h]
  int v26; // [rsp+60h] [rbp-69h]
  DWORD ReturnLength; // [rsp+64h] [rbp-65h] BYREF
  PVOID *p_pMemory; // [rsp+68h] [rbp-61h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+70h] [rbp-59h] BYREF
  char v30; // [rsp+78h] [rbp-51h]
  PSID Sid2; // [rsp+80h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+90h] [rbp-39h] BYREF

  v25 = a4;
  pMemory = 0LL;
  v4 = a4;
  pCount = 0;
  v26 = a3;
  v24 = a2;
  Sid2 = a1;
  if ( sub_140036564() && sub_140036564() )
  {
    ppSessionInfo = 0LL;
    p_pMemory = &pMemory;
    v30 = 1;
    v5 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
    if ( v30 )
    {
      v6 = p_pMemory;
      v7 = ppSessionInfo;
      if ( ppSessionInfo != *p_pMemory )
      {
        WTSFreeMemory(*p_pMemory);
        *v6 = v7;
      }
    }
    if ( v5 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        LastError = GetLastError();
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x65u, (__int64)&unk_14008B430, LastError);
      }
      goto LABEL_74;
    }
    v9 = 0;
    if ( !pCount )
      goto LABEL_74;
    v10 = (_UNKNOWN **)off_1400A5178;
    while ( 1 )
    {
      phToken = 0LL;
      memset(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( !*((_DWORD *)pMemory + 6 * v9) )
        goto LABEL_68;
      if ( v24 == *((_DWORD *)pMemory + 6 * v9) && (unsigned int)(v26 - 1) <= 1 )
      {
        if ( v10 == &off_1400A5178 || (*((_DWORD *)v10 + 7) & 0x1000) == 0 || *((_BYTE *)v10 + 25) < 5u )
          goto LABEL_68;
        v11 = "NeverHostedWebContent";
        if ( v26 != 1 )
          v11 = "HasHostedWebContent";
        sub_14005DB64((__int64)v10[2], 0x66u, (__int64)&unk_14008B430, v11);
LABEL_22:
        v12 = phToken;
        if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
LABEL_66:
          CloseHandle(v12);
        v10 = (_UNKNOWN **)off_1400A5178;
        goto LABEL_68;
      }
      phToken = 0LL;
      if ( WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v9), &phToken) )
      {
        if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
          goto LABEL_22;
        if ( RtlEqualSid(TokenInformation[0], Sid2) )
        {
          v10 = (_UNKNOWN **)off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 5u )
          {
            v14 = 104;
            goto LABEL_51;
          }
        }
        else
        {
          if ( !sub_140036044() )
            goto LABEL_44;
          LODWORD(Binding) = 0;
          IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &Binding);
          if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
            IsCandidateUser = (unsigned __int16)IsCandidateUser;
          if ( !IsCandidateUser && (_DWORD)Binding )
          {
            v10 = (_UNKNOWN **)off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 5u )
            {
              v14 = 105;
              goto LABEL_51;
            }
          }
          else
          {
LABEL_44:
            v16 = *((_DWORD *)pMemory + 6 * v9);
            if ( v16 != v24 )
            {
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 5u )
              {
                sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x6Bu, (__int64)&unk_14008B430, v16);
              }
              Binding = 0LL;
              v19 = sub_14007F8EC(*((unsigned int *)pMemory + 6 * v9), &Binding);
              if ( v19 || (v19 = sub_14007FA58(Binding), sub_14007FA24(&Binding), v19) )
              {
                v10 = (_UNKNOWN **)off_1400A5178;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  sub_1400738A0(*((_QWORD *)off_1400A5178 + 2), v17, v18, *((unsigned int *)pMemory + 6 * v9), v19);
                  goto LABEL_63;
                }
              }
              else
              {
LABEL_63:
                v10 = (_UNKNOWN **)off_1400A5178;
              }
              v4 = v25;
              goto LABEL_65;
            }
            if ( v4 )
              *v4 = 1;
            v10 = (_UNKNOWN **)off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 5u )
            {
              v14 = 106;
LABEL_51:
              sub_140055C04((__int64)v10[2], v14, (__int64)&unk_14008B430);
LABEL_52:
              v10 = (_UNKNOWN **)off_1400A5178;
            }
          }
        }
      }
      else
      {
        v10 = (_UNKNOWN **)off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 5u )
        {
          v13 = GetLastError();
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x67u, (__int64)&unk_14008B430, v13);
          goto LABEL_52;
        }
      }
LABEL_65:
      v12 = phToken;
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        goto LABEL_66;
LABEL_68:
      if ( ++v9 >= pCount )
        goto LABEL_74;
    }
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x64u, (__int64)&unk_14008B430);
  }
LABEL_74:
  WTSFreeMemory(pMemory);
}
