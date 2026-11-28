/*
 * XREFs of ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x18004B74C
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18004B6C0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F0564 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetProcessElevationStates(enum LuaElevationStates *a1)
{
  unsigned int v1; // ebx
  HANDLE CurrentProcess; // rax
  const char *v4; // r9
  HANDLE v5; // r12
  int v6; // r14d
  int v7; // r13d
  BOOL v8; // r15d
  NTSTATUS v9; // esi
  int v10; // eax
  HLOCAL v12; // r14
  unsigned int v13; // r12d
  __int64 v14; // rax
  LONG v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  unsigned int LastError; // eax
  int v21; // eax
  int ReturnLength; // [rsp+20h] [rbp-50h]
  int v23; // [rsp+30h] [rbp-40h]
  int v24; // [rsp+34h] [rbp-3Ch]
  int v25; // [rsp+38h] [rbp-38h]
  int TokenInformation; // [rsp+3Ch] [rbp-34h] BYREF
  ULONG TokenInformationLength; // [rsp+40h] [rbp-30h] BYREF
  int v28; // [rsp+44h] [rbp-2Ch]
  int v29; // [rsp+48h] [rbp-28h]
  ULONG v30; // [rsp+4Ch] [rbp-24h] BYREF
  int v31; // [rsp+50h] [rbp-20h] BYREF
  __int64 v32; // [rsp+58h] [rbp-18h]
  HANDLE TokenHandle; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v1 = 0;
  *(_DWORD *)a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x167D,
                  (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                  v4);
LABEL_45:
    v1 = LastError;
    goto LABEL_18;
  }
  v5 = TokenHandle;
  TokenInformation = 1;
  v24 = 1;
  v23 = 0;
  v28 = 0;
  v25 = 0;
  v6 = 0;
  v29 = 0;
  v7 = 0;
  v8 = 0;
  v9 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &v30);
  if ( v9 >= 0 )
  {
    if ( TokenInformation == 2 )
    {
      v8 = 1;
    }
    else if ( TokenInformation == 1 )
    {
      v24 = 0;
      v9 = NtQueryInformationToken(v5, TokenElevation, &v31, 4u, &v30);
      if ( v9 >= 0 )
        v8 = v31 != 0;
    }
  }
  if ( v9 < 0 )
    goto LABEL_44;
  v10 = v24;
  if ( v8 && v24 )
  {
    v9 = NtQueryInformationToken(v5, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
    if ( v9 == -1073741789 )
    {
      v12 = LocalAlloc(0x40u, TokenInformationLength);
      if ( !v12 )
      {
        v9 = -1073741801;
        goto LABEL_44;
      }
      v9 = NtQueryInformationToken(v5, TokenSecurityAttributes, v12, TokenInformationLength, &TokenInformationLength);
      if ( v9 >= 0 )
      {
        v13 = 0;
        if ( *((_DWORD *)v12 + 1) )
        {
          while ( 1 )
          {
            v14 = *((_QWORD *)v12 + 1);
            v32 = 5LL * v13;
            if ( !RtlCompareUnicodeString(&stru_18056CE20, (PCUNICODE_STRING)(v14 + 40LL * v13), 1u) )
              break;
            if ( !RtlCompareUnicodeString(&stru_18056CE50, (PCUNICODE_STRING)(*((_QWORD *)v12 + 1) + 8 * v32), 1u) )
            {
              v18 = v28;
              goto LABEL_49;
            }
            if ( RtlCompareUnicodeString(&stru_18056CE30, (PCUNICODE_STRING)(*((_QWORD *)v12 + 1) + 8 * v32), 1u) )
            {
              v15 = RtlCompareUnicodeString(&stru_18056CE40, (PCUNICODE_STRING)(*((_QWORD *)v12 + 1) + 8 * v32), 1u);
              v16 = v23;
              if ( !v15 )
                v16 = 1;
              v23 = v16;
              v17 = v16;
            }
            else
            {
              v17 = 1;
              v28 = 1;
              v23 = 1;
            }
            if ( ++v13 >= *((_DWORD *)v12 + 1) )
            {
              v18 = v28;
              v19 = 0;
              goto LABEL_34;
            }
          }
          v18 = 1;
LABEL_49:
          v17 = v23;
          v19 = 1;
          v25 = 1;
LABEL_34:
          if ( v17 )
          {
            v21 = v29;
            if ( !v19 )
              v21 = 1;
            v29 = v21;
          }
          if ( v18 )
            v7 = 1;
        }
      }
      LocalFree(v12);
      v6 = v29;
    }
    v10 = v24;
  }
  if ( v9 < 0 )
  {
LABEL_44:
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0x1685,
                  (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
                  (const char *)(unsigned int)v9,
                  ReturnLength);
    goto LABEL_45;
  }
  if ( v8 )
    *(_DWORD *)a1 |= 1u;
  if ( v10 )
    *(_DWORD *)a1 |= 2u;
  if ( v25 )
    *(_DWORD *)a1 |= 4u;
  if ( v6 )
    *(_DWORD *)a1 |= 8u;
  if ( v7 )
    *(_DWORD *)a1 |= 0x10u;
LABEL_18:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v1;
}
