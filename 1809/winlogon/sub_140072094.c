/*
 * XREFs of sub_140072094 @ 0x140072094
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
 */

char __fastcall sub_140072094(void *a1, int a2, int a3)
{
  unsigned int v3; // r15d
  char v6; // r14
  bool v7; // si
  _QWORD *v8; // rdi
  PWTS_SESSION_INFOW v9; // rbx
  DWORD LastError; // eax
  _UNKNOWN **v11; // rbx
  const char *v12; // r9
  HANDLE v13; // rcx
  DWORD v14; // eax
  unsigned __int16 v15; // dx
  int IsCandidateUser; // eax
  HANDLE phToken; // [rsp+38h] [rbp-79h] BYREF
  DWORD pCount; // [rsp+40h] [rbp-71h] BYREF
  int v20; // [rsp+44h] [rbp-6Dh] BYREF
  DWORD ReturnLength; // [rsp+48h] [rbp-69h] BYREF
  PVOID pMemory; // [rsp+50h] [rbp-61h] BYREF
  PVOID *p_pMemory; // [rsp+58h] [rbp-59h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+60h] [rbp-51h] BYREF
  char v25; // [rsp+68h] [rbp-49h]
  PSID Sid2; // [rsp+70h] [rbp-41h]
  PSID TokenInformation[12]; // [rsp+78h] [rbp-39h] BYREF

  v3 = 0;
  Sid2 = a1;
  pMemory = 0LL;
  pCount = 0;
  if ( !sub_140036564() || !sub_140036564() )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x5Eu, (__int64)&unk_14008B430);
    }
    goto LABEL_57;
  }
  ppSessionInfo = 0LL;
  p_pMemory = &pMemory;
  v6 = 1;
  v25 = 1;
  v7 = !WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
  if ( v25 )
  {
    v8 = p_pMemory;
    v9 = ppSessionInfo;
    if ( ppSessionInfo != *p_pMemory )
    {
      WTSFreeMemory(*p_pMemory);
      *v8 = v9;
    }
  }
  if ( v7 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x5Fu, (__int64)&unk_14008B430, LastError);
    }
LABEL_57:
    v6 = 0;
    goto LABEL_58;
  }
  if ( !pCount )
  {
LABEL_50:
    v6 = 0;
    goto LABEL_58;
  }
  v11 = (_UNKNOWN **)off_1400A5178;
  while ( 1 )
  {
    phToken = 0LL;
    memset(TokenInformation, 0, 0x54uLL);
    ReturnLength = 0;
    if ( !*((_DWORD *)pMemory + 6 * v3) )
      goto LABEL_49;
    if ( a2 == *((_DWORD *)pMemory + 6 * v3) && (unsigned int)(a3 - 1) <= 1 )
    {
      if ( v11 == &off_1400A5178 || (*((_DWORD *)v11 + 7) & 0x1000) == 0 || *((_BYTE *)v11 + 25) < 5u )
        goto LABEL_49;
      v12 = "NeverHostedWebContent";
      if ( a3 != 1 )
        v12 = "HasHostedWebContent";
      sub_14005DB64((__int64)v11[2], 0x60u, (__int64)&unk_14008B430, v12);
LABEL_22:
      v13 = phToken;
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
LABEL_47:
        CloseHandle(v13);
      v11 = (_UNKNOWN **)off_1400A5178;
      goto LABEL_49;
    }
    phToken = 0LL;
    if ( !WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v3), &phToken) )
    {
      v11 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        v14 = GetLastError();
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x61u, (__int64)&unk_14008B430, v14);
LABEL_45:
        v11 = (_UNKNOWN **)off_1400A5178;
        goto LABEL_46;
      }
      goto LABEL_46;
    }
    if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
      goto LABEL_22;
    if ( RtlEqualSid(TokenInformation[0], Sid2) )
    {
      v11 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        goto LABEL_46;
      }
      v15 = 98;
LABEL_44:
      sub_140055C04((__int64)v11[2], v15, (__int64)&unk_14008B430);
      goto LABEL_45;
    }
    if ( !sub_140036044() )
      break;
    v20 = 0;
    IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &v20);
    if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
      IsCandidateUser = (unsigned __int16)IsCandidateUser;
    if ( IsCandidateUser || !v20 )
      break;
    v11 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      v15 = 99;
      goto LABEL_44;
    }
LABEL_46:
    v13 = phToken;
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      goto LABEL_47;
LABEL_49:
    if ( ++v3 >= pCount )
      goto LABEL_50;
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
LABEL_58:
  WTSFreeMemory(pMemory);
  return v6;
}
