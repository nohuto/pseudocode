/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180032D90
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x180032880 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180033270 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x180277B7C (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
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
  unsigned __int16 *v41; // rcx
  char *v42; // r8
  unsigned __int16 v43; // dx
  __int64 v45; // rcx
  __m128i pszStr1; // [rsp+40h] [rbp-C0h]
  PLSA_TRANSLATED_NAME Names; // [rsp+58h] [rbp-A8h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sids; // [rsp+68h] [rbp-98h] BYREF
  PVOID PolicyHandle; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v55[392]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v56[264]; // [rsp+3D0h] [rbp+2D0h] BYREF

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
      McTemplateU0(v8, &ResolveUserNames_SingleSidToNameLookup_Start);
    Error = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0(v11, &ResolveUserNames_SingleSidToNameLookup_Stop);
    if ( (int)(Error + 0x80000000) >= 0 && Error != -805306253 )
    {
LABEL_56:
      LsaClose(PolicyHandle);
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_78;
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
        Error = ResultFromKnownLastError(v45);
        if ( Error < 0 )
          goto LABEL_77;
        LODWORD(v15) = nChar;
      }
    }
    Use = v12->Use;
    v17 = ((v12->Use - 3) & 0xFFFFFFFA) != 0 || Use == SidTypeAlias;
    v18 = ((Use - 5) & 0xFFFFFFFC) != 0 || Use == SidTypeDeletedAccount;
    DomainIndex = v12->DomainIndex;
    if ( (int)DomainIndex < 0
      || (unsigned int)DomainIndex >= v14->Entries
      || v18
      && (pszStr1 = (__m128i)v14->Domains[DomainIndex].Name,
          (_DWORD)v15 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1)
      && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, v15) )
    {
      v18 = 0;
    }
    if ( v17 )
    {
      v20 = v56;
      v21 = (unsigned __int64)v12->Name.Length >> 1;
      v22 = 257LL;
      v23 = v21;
      v24 = (char *)v12->Name.Buffer - (char *)v56;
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
        v26 = v55;
        v27 = 386LL;
        Name = (__m128i)v14->Domains[v12->DomainIndex].Name;
        v29 = _mm_cvtsi128_si32(Name);
        v30 = _mm_srli_si128(Name, 8).m128i_u64[0];
        v31 = ((unsigned __int64)v29 >> 1) - 386;
        while ( v31 + v27 )
        {
          v32 = *(unsigned __int16 *)((char *)v26 + v30 - (_QWORD)v55);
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
        v33 = v55;
        v34 = 386LL;
        while ( *v33 )
        {
          ++v33;
          if ( !--v34 )
            goto LABEL_42;
        }
        v35 = &v55[386 - v34];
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
        v40 = v55;
        while ( *v40 )
        {
          ++v40;
          if ( !--v39 )
            goto LABEL_52;
        }
        v41 = &v55[386 - v39];
        v42 = (char *)((char *)v56 - (char *)v41);
        while ( v21 )
        {
          v43 = *(_WORD *)&v42[(_QWORD)v41];
          if ( !v43 )
            break;
          *v41 = v43;
          --v21;
          ++v41;
          if ( !--v39 )
          {
            --v41;
            break;
          }
        }
        *v41 = 0;
      }
      else
      {
        StringCchCopyW(v55, 0x182uLL, v56);
      }
LABEL_52:
      v5 = a4;
      Error = CSidResolver::_GetUserName(this, v56, v55, v13, a4, a5);
      goto LABEL_53;
    }
    Error = -2147023559;
LABEL_77:
    v5 = a4;
LABEL_53:
    if ( Error >= 0 )
      Error = 0;
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    goto LABEL_56;
  }
LABEL_78:
  if ( (v5 & 0x10000000) != 0 )
    Error = CSidResolver::_CheckAndConvertToStringSid(v8, Sids, v9, a5);
  if ( Error >= 0 )
    return 1;
  return (unsigned int)Error;
}
