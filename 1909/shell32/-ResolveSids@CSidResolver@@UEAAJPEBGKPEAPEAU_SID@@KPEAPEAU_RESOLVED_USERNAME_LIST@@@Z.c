/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x18027DB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x18027E390 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18027EA48 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     FreeResolvedUserNameList @ 0x18027EFE4 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall CSidResolver::ResolveSids(
        CSidResolver *this,
        const unsigned __int16 *a2,
        __int64 a3,
        PSID *a4,
        unsigned int a5,
        struct _RESOLVED_USERNAME_LIST **a6)
{
  struct _RESOLVED_USERNAME_LIST **v6; // r12
  unsigned int v7; // ebx
  __int64 v9; // r13
  SIZE_T v11; // r8
  void *v12; // rcx
  char *v13; // rsi
  unsigned int v14; // eax
  signed int UserNameFromLsaStructures; // edi
  int v16; // eax
  BOOL v17; // r14d
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r15d
  unsigned int v24; // eax
  __int64 v25; // r12
  __int64 v26; // r15
  CSidResolver *v27; // rcx
  unsigned int v28; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v31; // ecx
  LPVOID v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  int v36; // [rsp+30h] [rbp-99h]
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
  v9 = (unsigned int)a3;
  *a6 = 0LL;
  if ( !(_DWORD)a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0((__int64)this, &ResolveUserNames_ResolveSids_Start, a3);
  v11 = 0xFFFFFFFFLL;
  v12 = (void *)(16 * v9);
  v13 = 0LL;
  if ( (unsigned __int64)(16 * v9) > 0xFFFFFFFF )
  {
    UserNameFromLsaStructures = -2147024362;
    v17 = 0;
  }
  else
  {
    v14 = (_DWORD)v12 + 8;
    v44 = 0LL;
    if ( (int)v12 + 8 >= (unsigned int)v12 )
      v11 = v14;
    UserNameFromLsaStructures = v14 < (unsigned int)v12 ? 0x80070216 : 0;
    if ( v14 >= (unsigned int)v12 )
    {
      v16 = CTCoAllocPolicy::Alloc(v12, 1, v11, &v44);
      v13 = (char *)v44;
      UserNameFromLsaStructures = v16;
      if ( v16 >= 0 )
      {
        *(_DWORD *)v44 = v9;
        if ( !RtlCreateUnicodeString(&DestinationString, a2) )
          UserNameFromLsaStructures = -2147024882;
      }
    }
    v17 = 0;
    if ( UserNameFromLsaStructures >= 0 )
    {
      Names = 0LL;
      ReferencedDomains = 0LL;
      memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      v18 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
      UserNameFromLsaStructures = v18 | 0x10000000;
      if ( v18 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          McTemplateU0(v19, &ResolveUserNames_MultipleSidsToNamesLookup_Start, v20);
        v23 = LsaLookupSids(PolicyHandle, v9, a4, &ReferencedDomains, &Names) | 0x10000000;
        UserNameFromLsaStructures = v23;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          McTemplateU0(v21, &ResolveUserNames_MultipleSidsToNamesLookup_Stop, v22);
        if ( (int)(v23 + 0x80000000) < 0 || v23 == -805306253 )
        {
          v36 = 0;
          UserNameFromLsaStructures = 0;
          v17 = v23 >= 0;
          v24 = 0;
          do
          {
            if ( v24 >= (unsigned int)v9 )
              break;
            v25 = v24;
            v26 = 16LL * v24;
            v39 = (unsigned __int16 **)&v13[v26 + 16];
            UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                          (CSidResolver *)((char *)this - 8),
                                          &Names[v24],
                                          ReferencedDomains,
                                          a4[v24],
                                          a5,
                                          v39);
            if ( UserNameFromLsaStructures < 0 )
            {
              v17 = 0;
              *(_DWORD *)&v13[v26 + 8] = 0;
              if ( (a5 & 0x10000000) != 0 )
              {
                UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v27, a4[v25], v28, v39);
                if ( UserNameFromLsaStructures < 0 )
                  *v39 = 0LL;
              }
            }
            else
            {
              *(_DWORD *)&v13[v26 + 8] = 1;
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
                    CoTaskMemFree(*(LPVOID *)&v13[v26 + 16]);
                    v32 = ppv;
                    *(_QWORD *)&v13[v26 + 16] = 0LL;
                    UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v32 + 56LL))(
                                                  v32,
                                                  a4[v25],
                                                  &v13[v26 + 16]);
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                    if ( UserNameFromLsaStructures < 0 )
                    {
                      if ( UserNameFromLsaStructures == -2147023728 )
                      {
                        UserNameFromLsaStructures = 0;
                      }
                      else
                      {
                        v17 = 0;
                        *(_DWORD *)&v13[v26 + 8] = 0;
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
            v24 = ++v36;
          }
          while ( UserNameFromLsaStructures >= 0 );
          v6 = a6;
        }
        LsaFreeMemory(Names);
        LsaFreeMemory(ReferencedDomains);
        LsaClose(PolicyHandle);
      }
      RtlFreeUnicodeString(&DestinationString);
      if ( UserNameFromLsaStructures >= 0 )
        goto LABEL_45;
    }
  }
  FreeResolvedUserNameList(v13);
  v13 = 0LL;
LABEL_45:
  *v6 = (struct _RESOLVED_USERNAME_LIST *)v13;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0(v33, &ResolveUserNames_ResolveSids_Stop, v34);
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = !v17;
  return v7;
}
