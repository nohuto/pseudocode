/*
 * XREFs of sub_18003F1E0 @ 0x18003F1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_18020EDB4 @ 0x18020EDB4 (sub_18020EDB4.c)
 *     sub_180213D7C @ 0x180213D7C (sub_180213D7C.c)
 *     sub_180217D48 @ 0x180217D48 (sub_180217D48.c)
 *     sub_180229074 @ 0x180229074 (sub_180229074.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18003F1E0(__int64 a1)
{
  _WORD *v2; // rdx
  int v3; // r15d
  bool v4; // zf
  char v5; // cl
  char v6; // bl
  HANDLE CurrentProcess; // rax
  int v8; // esi
  HANDLE v9; // r12
  int v10; // r14d
  BOOL v11; // r13d
  NTSTATUS v12; // esi
  int v13; // ecx
  HLOCAL v14; // r14
  char v15; // al
  __int64 v16; // r12
  int v17; // eax
  LONG v18; // eax
  int v19; // ecx
  int v20; // ecx
  int v21; // edx
  int v22; // eax
  char v23; // al
  char v25; // [rsp+30h] [rbp-40h]
  int v26; // [rsp+34h] [rbp-3Ch]
  int v27; // [rsp+38h] [rbp-38h]
  int v28; // [rsp+3Ch] [rbp-34h]
  int TokenInformation; // [rsp+40h] [rbp-30h] BYREF
  ULONG TokenInformationLength; // [rsp+44h] [rbp-2Ch] BYREF
  int v31; // [rsp+48h] [rbp-28h]
  int v32; // [rsp+4Ch] [rbp-24h]
  ULONG ReturnLength; // [rsp+50h] [rbp-20h] BYREF
  int v34; // [rsp+54h] [rbp-1Ch] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v2 = *(_WORD **)(a1 + 48);
  v3 = 0;
  if ( !v2 || *v2 != 46 || (v4 = (*(_BYTE *)(a1 + 220) & 4) == 0, v5 = 1, !v4) )
    v5 = 0;
  v25 = v5;
  if ( NtCurrentTeb()->IsImpersonating && !NtCurrentPeb()->SessionId && (!v5 || (unsigned __int8)sub_180229074()) )
    goto LABEL_65;
  v6 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    v8 = sub_1801BA57C();
    sub_18020EDB4(&TokenHandle);
    goto LABEL_25;
  }
  v9 = TokenHandle;
  v26 = 0;
  v31 = 0;
  v28 = 0;
  v10 = 0;
  v32 = 0;
  v11 = 0;
  TokenInformation = 1;
  v27 = 1;
  v12 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  if ( v12 >= 0 )
  {
    if ( TokenInformation == 2 )
    {
      v3 = 1;
    }
    else if ( TokenInformation == 1 )
    {
      v27 = 0;
      v12 = NtQueryInformationToken(v9, TokenElevation, &v34, 4u, &ReturnLength);
      if ( v12 >= 0 )
      {
        if ( v34 )
          v3 = 1;
      }
    }
  }
  if ( v12 >= 0 )
  {
    v13 = v27;
    if ( v3 && v27 )
    {
      v12 = NtQueryInformationToken(v9, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
      if ( v12 == -1073741789 )
      {
        v14 = LocalAlloc(0x40u, TokenInformationLength);
        if ( !v14 )
        {
          v12 = -1073741801;
          goto LABEL_24;
        }
        v12 = NtQueryInformationToken(v9, TokenSecurityAttributes, v14, TokenInformationLength, &TokenInformationLength);
        if ( v12 >= 0 )
        {
          v16 = 0LL;
          if ( *((_DWORD *)v14 + 1) )
          {
            while ( RtlCompareUnicodeString(&stru_1805AFB60, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u) )
            {
              if ( !RtlCompareUnicodeString(&stru_1805AFB50, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u) )
              {
                v21 = v31;
                goto LABEL_43;
              }
              if ( RtlCompareUnicodeString(&stru_1805AFB80, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u) )
              {
                v18 = RtlCompareUnicodeString(&stru_1805AFB70, (PCUNICODE_STRING)(*((_QWORD *)v14 + 1) + 40 * v16), 1u);
                v19 = v26;
                if ( !v18 )
                  v19 = 1;
                v26 = v19;
                v17 = v19;
              }
              else
              {
                v31 = 1;
                v17 = 1;
                v26 = 1;
              }
              v16 = (unsigned int)(v16 + 1);
              if ( (unsigned int)v16 >= *((_DWORD *)v14 + 1) )
              {
                v20 = 0;
                v21 = v31;
                goto LABEL_44;
              }
            }
            v21 = 1;
LABEL_43:
            v20 = 1;
            v17 = v26;
            v28 = 1;
LABEL_44:
            if ( v17 )
            {
              v22 = v32;
              if ( !v20 )
                v22 = 1;
              v32 = v22;
            }
            v11 = v21 != 0;
          }
        }
        LocalFree(v14);
        v10 = v32;
      }
      v13 = v27;
    }
    if ( v12 >= 0 )
    {
      v23 = v3 | 2;
      if ( !v13 )
        v23 = v3;
      v6 = v23 | 4;
      if ( !v28 )
        v6 = v23;
      if ( v10 )
        v6 |= 8u;
      if ( v11 )
        v6 |= 0x10u;
      if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(TokenHandle);
      v8 = 0;
      goto LABEL_25;
    }
  }
LABEL_24:
  v8 = sub_180213D7C(
         retaddr,
         5804LL,
         "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
         (unsigned int)v12);
  sub_18020EDB4(&TokenHandle);
LABEL_25:
  if ( v8 < 0 || (v6 & 0x10) == 0 )
    goto LABEL_63;
  if ( (v6 & 4) == 0 )
  {
    if ( (v6 & 8) != 0 )
    {
      InitOnceExecuteOnce(&stru_1806DA840, sub_18011DF10, 0LL, 0LL);
      v15 = byte_1806D68E0;
      goto LABEL_64;
    }
LABEL_63:
    v15 = 0;
LABEL_64:
    if ( !v15 )
      goto LABEL_66;
  }
LABEL_65:
  *(_DWORD *)(a1 + 192) |= 0x8000u;
LABEL_66:
  if ( v25 )
    return UnDecorator::getTemplateNonTypeArgument(a1);
  else
    return sub_18003EF00(a1, *(_QWORD *)(a1 + 48), 1);
}
