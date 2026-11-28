/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x1802772E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x180277B7C (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x180278234 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     FreeResolvedUserNameList @ 0x1802787C4 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall CSidResolver::ResolveSids(
        __int64 this,
        const unsigned __int16 *a2,
        __int64 a3,
        PSID *a4,
        unsigned int a5,
        struct _RESOLVED_USERNAME_LIST **a6)
{
  struct _RESOLVED_USERNAME_LIST **v6; // r13
  unsigned int v7; // ebx
  __int64 v8; // r12
  int v11; // r8d
  unsigned __int64 v12; // rax
  unsigned int v13; // edx
  signed int UserNameFromLsaStructures; // edi
  unsigned int v15; // eax
  char *v16; // rsi
  int v17; // eax
  BOOL v18; // r14d
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // r15d
  unsigned int v25; // r13d
  __int64 v26; // r15
  CSidResolver *v27; // rcx
  unsigned int v28; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v31; // ecx
  LPVOID v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v37; // [rsp+38h] [rbp-91h]
  __int64 v38; // [rsp+40h] [rbp-89h]
  unsigned __int16 **v39; // [rsp+48h] [rbp-81h]
  PLSA_TRANSLATED_NAME Names; // [rsp+58h] [rbp-71h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+60h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-61h] BYREF
  PVOID PolicyHandle; // [rsp+70h] [rbp-59h] BYREF
  void *v44; // [rsp+78h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-39h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = (unsigned int)a3;
  v37 = a3;
  *a6 = 0LL;
  v38 = this;
  if ( !(_DWORD)a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0(this, (__int64)&ResolveUserNames_ResolveSids_Start, a3);
  v11 = -1;
  v12 = 16 * v8;
  v13 = -1;
  if ( (unsigned __int64)(16 * v8) <= 0xFFFFFFFF )
    v13 = 16 * v8;
  UserNameFromLsaStructures = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v12 <= 0xFFFFFFFF )
  {
    v15 = v13 + 8;
    this = v13;
    if ( v13 + 8 >= v13 )
      v11 = v13 + 8;
    v13 = v11;
    UserNameFromLsaStructures = v15 < (unsigned int)this ? 0x80070216 : 0;
  }
  v44 = 0LL;
  v16 = 0LL;
  if ( UserNameFromLsaStructures >= 0 )
  {
    v17 = CTCoAllocPolicy::Alloc((void *)this, 1, v13, &v44);
    v16 = (char *)v44;
    UserNameFromLsaStructures = v17;
    if ( v17 >= 0 )
    {
      *(_DWORD *)v44 = v8;
      if ( !RtlCreateUnicodeString(&DestinationString, a2) )
        UserNameFromLsaStructures = -2147024882;
    }
  }
  v18 = 0;
  if ( UserNameFromLsaStructures < 0 )
    goto LABEL_45;
  Names = 0LL;
  ReferencedDomains = 0LL;
  memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v19 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  UserNameFromLsaStructures = v19 | 0x10000000;
  if ( v19 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0(v20, (__int64)&ResolveUserNames_MultipleSidsToNamesLookup_Start, v21);
    v24 = LsaLookupSids(PolicyHandle, v8, a4, &ReferencedDomains, &Names) | 0x10000000;
    UserNameFromLsaStructures = v24;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0(v22, (__int64)&ResolveUserNames_MultipleSidsToNamesLookup_Stop, v23);
    if ( (int)(v24 + 0x80000000) < 0 || v24 == -805306253 )
    {
      UserNameFromLsaStructures = 0;
      v25 = 0;
      v18 = v24 >= 0;
      do
      {
        if ( v25 >= (unsigned int)v8 )
          break;
        v26 = 16LL * v25;
        v39 = (unsigned __int16 **)&v16[v26 + 16];
        UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                      (CSidResolver *)(v38 - 8),
                                      &Names[v25],
                                      ReferencedDomains,
                                      a4[v25],
                                      a5,
                                      v39);
        if ( UserNameFromLsaStructures < 0 )
        {
          v18 = 0;
          *(_DWORD *)&v16[v26 + 8] = 0;
          if ( (a5 & 0x10000000) != 0 )
          {
            UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v27, a4[v25], v28, v39);
            if ( UserNameFromLsaStructures < 0 )
              *v39 = 0LL;
          }
        }
        else
        {
          *(_DWORD *)&v16[v26 + 8] = 1;
          LODWORD(v44) = 0;
          WORD2(v44) = 2816;
          SidIdentifierAuthority = GetSidIdentifierAuthority(a4[v25]);
          if ( SidIdentifierAuthority )
          {
            v31 = *(_DWORD *)SidIdentifierAuthority->Value - (_DWORD)v44;
            if ( *(_DWORD *)SidIdentifierAuthority->Value == (_DWORD)v44 )
              v31 = *(unsigned __int16 *)&SidIdentifierAuthority->Value[4] - WORD2(v44);
            if ( !v31 )
            {
              UserNameFromLsaStructures = CoCreateInstance(
                                            &CLSID_OnlineIdFilter,
                                            0LL,
                                            1u,
                                            &GUID_e6496873_6ddc_4709_8785_1a5b3267843b,
                                            &ppv);
              if ( UserNameFromLsaStructures >= 0 )
              {
                CoTaskMemFree(*(LPVOID *)&v16[v26 + 16]);
                v32 = ppv;
                *(_QWORD *)&v16[v26 + 16] = 0LL;
                UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v32 + 56LL))(
                                              v32,
                                              a4[v25],
                                              &v16[v26 + 16]);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                if ( UserNameFromLsaStructures < 0 )
                {
                  if ( UserNameFromLsaStructures == -2147023728 )
                  {
                    UserNameFromLsaStructures = 0;
                  }
                  else
                  {
                    v18 = 0;
                    *(_DWORD *)&v16[v26 + 8] = 0;
                  }
                }
              }
            }
          }
          else
          {
            LastError = GetLastError();
            UserNameFromLsaStructures = LastError;
            if ( LastError > 0 )
              UserNameFromLsaStructures = (unsigned __int16)LastError | 0x80070000;
          }
        }
        LODWORD(v8) = v37;
        ++v25;
      }
      while ( UserNameFromLsaStructures >= 0 );
      v6 = a6;
    }
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    LsaClose(PolicyHandle);
  }
  RtlFreeUnicodeString(&DestinationString);
  if ( UserNameFromLsaStructures < 0 )
  {
LABEL_45:
    FreeResolvedUserNameList(v16);
    v16 = 0LL;
  }
  *v6 = (struct _RESOLVED_USERNAME_LIST *)v16;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0(v33, (__int64)&ResolveUserNames_ResolveSids_Stop, v34);
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = !v18;
  return v7;
}
