/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800563A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800520BC (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800560C0 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801B961C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18020DE04 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180212DCC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$resource_policy@PEAXP6AHPEAX@Z$1?CloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x180216D98 (-close_reset@-$resource_policy@PEAXP6AHPEAX@Z$1-CloseHandle@@YAH0@ZU-$integral_constant@_K$0A@@w.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x1802282D4 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocProgidElement::_InitSource(const unsigned __int16 **this)
{
  CAssocProgidElement *v1; // rsi
  const unsigned __int16 *v2; // rdx
  int v3; // r15d
  char v4; // bl
  HANDLE CurrentProcess; // rax
  wil::details *v6; // rcx
  HANDLE v7; // r12
  int v8; // r14d
  BOOL v9; // r13d
  NTSTATUS v10; // edi
  int v11; // ecx
  char v12; // al
  int LastErrorFailHr; // edi
  char v14; // al
  HLOCAL v16; // r14
  __int64 v17; // r12
  LONG v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // edx
  int v23; // eax
  int ReturnLength; // [rsp+20h] [rbp-50h]
  char v25; // [rsp+30h] [rbp-40h]
  int v26; // [rsp+34h] [rbp-3Ch]
  int v27; // [rsp+38h] [rbp-38h]
  int v28; // [rsp+3Ch] [rbp-34h]
  int TokenInformation; // [rsp+40h] [rbp-30h] BYREF
  ULONG TokenInformationLength; // [rsp+44h] [rbp-2Ch] BYREF
  int v31; // [rsp+48h] [rbp-28h]
  int v32; // [rsp+4Ch] [rbp-24h]
  ULONG v33; // [rsp+50h] [rbp-20h] BYREF
  int v34; // [rsp+54h] [rbp-1Ch] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v1 = (CAssocProgidElement *)this;
  v2 = this[6];
  v3 = 0;
  if ( !v2 || (LOBYTE(this) = 1, *v2 != 46) )
    LOBYTE(this) = 0;
  v25 = (char)this;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!(_BYTE)this || CAssocProgidElement::_IsOnLocalMachineOnlyList((CAssocProgidElement *)this, v2)) )
  {
    goto LABEL_55;
  }
  v4 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&TokenHandle);
    goto LABEL_22;
  }
  v7 = TokenHandle;
  v26 = 0;
  v31 = 0;
  v28 = 0;
  v8 = 0;
  v32 = 0;
  v9 = 0;
  TokenInformation = 1;
  v27 = 1;
  v10 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &v33);
  if ( v10 >= 0 )
  {
    if ( TokenInformation == 2 )
    {
      v3 = 1;
    }
    else if ( TokenInformation == 1 )
    {
      v27 = 0;
      v10 = NtQueryInformationToken(v7, TokenElevation, &v34, 4u, &v33);
      if ( v10 >= 0 )
      {
        if ( v34 )
          v3 = 1;
      }
    }
  }
  if ( v10 < 0 )
    goto LABEL_58;
  v11 = v27;
  if ( v3 && v27 )
  {
    v10 = NtQueryInformationToken(v7, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
    if ( v10 == -1073741789 )
    {
      v16 = LocalAlloc(0x40u, TokenInformationLength);
      if ( !v16 )
      {
        v10 = -1073741801;
        goto LABEL_58;
      }
      v10 = NtQueryInformationToken(v7, TokenSecurityAttributes, v16, TokenInformationLength, &TokenInformationLength);
      if ( v10 >= 0 )
      {
        v17 = 0LL;
        if ( *((_DWORD *)v16 + 1) )
        {
          while ( RtlCompareUnicodeString(&stru_180595F70, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 40 * v17), 1u) )
          {
            if ( !RtlCompareUnicodeString(&stru_180595FA0, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 40 * v17), 1u) )
            {
              v22 = v31;
              goto LABEL_62;
            }
            if ( RtlCompareUnicodeString(&stru_180595F80, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 40 * v17), 1u) )
            {
              v18 = RtlCompareUnicodeString(&stru_180595F90, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 40 * v17), 1u);
              v19 = v26;
              if ( !v18 )
                v19 = 1;
              v26 = v19;
              v20 = v19;
            }
            else
            {
              v31 = 1;
              v20 = 1;
              v26 = 1;
            }
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 >= *((_DWORD *)v16 + 1) )
            {
              v21 = 0;
              v22 = v31;
              goto LABEL_43;
            }
          }
          v22 = 1;
LABEL_62:
          v21 = 1;
          v20 = v26;
          v28 = 1;
LABEL_43:
          if ( v20 )
          {
            v23 = v32;
            if ( !v21 )
              v23 = 1;
            v32 = v23;
          }
          v9 = v22 != 0;
        }
      }
      LocalFree(v16);
      v8 = v32;
    }
    v11 = v27;
  }
  if ( v10 < 0 )
  {
LABEL_58:
    LastErrorFailHr = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x16AC,
                        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                        (const char *)(unsigned int)v10,
                        ReturnLength);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&TokenHandle);
    goto LABEL_22;
  }
  v12 = v3 | 2;
  if ( !v11 )
    v12 = v3;
  v4 = v12 | 4;
  if ( !v28 )
    v4 = v12;
  if ( v8 )
    v4 |= 8u;
  if ( v9 )
    v4 |= 0x10u;
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  LastErrorFailHr = 0;
LABEL_22:
  if ( LastErrorFailHr < 0 || (v4 & 0x10) == 0 )
    goto LABEL_24;
  if ( (v4 & 4) == 0 )
  {
    if ( (v4 & 8) != 0 )
    {
      InitOnceExecuteOnce(&stru_1806DA840, lambda_28d8f1ee1b6f0a9a1866c84aa3b42b23_::_lambda_invoker_cdecl_, 0LL, 0LL);
      v14 = byte_1806D68E0;
LABEL_25:
      if ( !v14 )
        goto LABEL_26;
      goto LABEL_55;
    }
LABEL_24:
    v14 = 0;
    goto LABEL_25;
  }
LABEL_55:
  *((_DWORD *)v1 + 48) |= 0x8000u;
LABEL_26:
  if ( v25 )
    return CAssocProgidElement::_MapExtensionToUserDefault(v1);
  else
    return CAssocProgidElement::_InitProgid(v1, *((char **)v1 + 6), 1);
}
