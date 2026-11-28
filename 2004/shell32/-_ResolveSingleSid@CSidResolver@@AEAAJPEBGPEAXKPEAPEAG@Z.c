/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180055720
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x180055240 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180055BB0 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x1802AE0F4 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 */

__int64 __fastcall CSidResolver::_ResolveSingleSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned int v5; // edi
  _UNICODE_STRING *p_DestinationString; // rcx
  NTSTATUS v7; // eax
  CSidResolver *v8; // rcx
  unsigned int v9; // r8d
  int Error; // ebx
  __int64 v11; // rcx
  PLSA_TRANSLATED_NAME v12; // rdi
  PSID v13; // r13
  PLSA_REFERENCED_DOMAIN_LIST v14; // r14
  __int64 v15; // rdx
  SID_NAME_USE Use; // ecx
  BOOL v17; // ebx
  BOOL v18; // esi
  __int64 DomainIndex; // rax
  unsigned __int16 *v20; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  signed __int64 v24; // r10
  unsigned __int16 v25; // cx
  unsigned __int16 *v26; // rdx
  __int64 v27; // r8
  __m128i Name; // xmm1
  unsigned __int16 v29; // ax
  unsigned __int64 v30; // xmm1_8
  unsigned __int64 v31; // r10
  unsigned __int16 v32; // ax
  unsigned __int16 *v33; // rax
  __int64 v34; // rcx
  unsigned __int16 *v35; // rdx
  __int64 v36; // rax
  char *v37; // r8
  unsigned __int16 v38; // r10
  __int64 v39; // rax
  unsigned __int16 *v40; // rcx
  __int64 v41; // r11
  unsigned __int16 *v42; // rcx
  unsigned __int16 v43; // dx
  __int64 v45; // rdx
  __int64 v46; // rcx
  PLSA_TRANSLATED_NAME Names; // [rsp+40h] [rbp-C0h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sids; // [rsp+50h] [rbp-B0h] BYREF
  PVOID PolicyHandle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  __m128i pszStr1; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v56[392]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v57[264]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v5 = a4;
  Sids = a3;
  if ( a5 )
    *a5 = 0LL;
  p_DestinationString = 0LL;
  if ( a2 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    p_DestinationString = &DestinationString;
  }
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v7 = LsaOpenPolicy(p_DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  Error = v7 | 0x10000000;
  if ( v7 >= 0 )
  {
    Names = 0LL;
    ReferencedDomains = 0LL;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v8, &ResolveUserNames_SingleSidToNameLookup_Start);
    Error = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v11, &ResolveUserNames_SingleSidToNameLookup_Stop);
    if ( (int)(Error + 0x80000000) >= 0 && Error != -805306253 )
    {
LABEL_58:
      LsaClose(PolicyHandle);
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_80;
    }
    v12 = Names;
    v13 = Sids;
    v14 = ReferencedDomains;
    if ( a5 )
      *a5 = 0LL;
    LODWORD(v15) = nChar;
    if ( !nChar )
    {
      if ( LoadStringW(g_hinst, 0x230Du, Buffer, 16) )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( Buffer[v15] );
        nChar = v15;
      }
      else
      {
        Error = ResultFromKnownLastError(v46, v45);
        if ( Error < 0 )
          goto LABEL_78;
        LODWORD(v15) = nChar;
      }
    }
    Use = v12->Use;
    v17 = ((v12->Use - 3) & 0xFFFFFFFA) != 0 || Use == SidTypeAlias;
    v18 = ((Use - 5) & 0xFFFFFFFC) != 0 || Use == SidTypeDeletedAccount;
    DomainIndex = v12->DomainIndex;
    if ( (int)DomainIndex < 0 || (unsigned int)DomainIndex >= v14->Entries )
    {
      v18 = 0;
    }
    else if ( v18 )
    {
      pszStr1 = (__m128i)v14->Domains[DomainIndex].Name;
      if ( (_DWORD)v15 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1
        && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, v15) )
      {
        v18 = 0;
      }
    }
    if ( v17 )
    {
      v20 = v57;
      v21 = (unsigned __int64)v12->Name.Length >> 1;
      v22 = 257LL;
      v23 = v21;
      v24 = (char *)v12->Name.Buffer - (char *)v57;
      while ( v23 )
      {
        v25 = *(unsigned __int16 *)((char *)v20 + v24);
        if ( !v25 )
          break;
        *v20 = v25;
        --v23;
        ++v20;
        if ( !--v22 )
        {
          --v20;
          break;
        }
      }
      *v20 = 0;
      if ( v18 )
      {
        v26 = v56;
        v27 = 386LL;
        Name = (__m128i)v14->Domains[v12->DomainIndex].Name;
        v29 = _mm_cvtsi128_si32(Name);
        v30 = _mm_srli_si128(Name, 8).m128i_u64[0];
        v31 = ((unsigned __int64)v29 >> 1) - 386;
        while ( v31 + v27 )
        {
          v32 = *(unsigned __int16 *)((char *)v26 + v30 - (_QWORD)v56);
          if ( !v32 )
            break;
          *v26++ = v32;
          if ( !--v27 )
          {
            --v26;
            break;
          }
        }
        *v26 = 0;
        v33 = v56;
        v34 = 386LL;
        while ( *v33 )
        {
          ++v33;
          if ( !--v34 )
            goto LABEL_42;
        }
        v35 = &v56[386 - v34];
        v36 = 2147483646LL;
        v37 = (char *)((char *)L"\\" - (char *)v35);
        while ( v36 )
        {
          v38 = *(unsigned __int16 *)((char *)v35 + (_QWORD)v37);
          if ( !v38 )
            break;
          *v35 = v38;
          --v36;
          ++v35;
          if ( !--v34 )
          {
            --v35;
            break;
          }
        }
        *v35 = 0;
LABEL_42:
        v39 = 386LL;
        v40 = v56;
        while ( *v40 )
        {
          ++v40;
          if ( !--v39 )
            goto LABEL_54;
        }
        v41 = 386 - v39;
        v42 = &v56[386 - v39];
        while ( v21 )
        {
          v43 = *(unsigned __int16 *)((char *)v42 + 720 - (2 * v41 - 64));
          if ( !v43 )
            break;
          *v42 = v43;
          --v21;
          ++v42;
          if ( !--v39 )
          {
            --v42;
            break;
          }
        }
        *v42 = 0;
      }
      else
      {
        StringCchCopyW(v56, 0x182uLL, v57);
      }
LABEL_54:
      v5 = a4;
      Error = CSidResolver::_GetUserName(this, v57, v56, v13, a4, a5);
      goto LABEL_55;
    }
    Error = -2147023559;
LABEL_78:
    v5 = a4;
LABEL_55:
    if ( Error >= 0 )
      Error = 0;
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    goto LABEL_58;
  }
LABEL_80:
  if ( (v5 & 0x10000000) != 0 )
    Error = CSidResolver::_CheckAndConvertToStringSid(v8, Sids, v9, a5);
  if ( Error >= 0 )
    return 1;
  return (unsigned int)Error;
}
