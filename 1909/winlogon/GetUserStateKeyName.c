/*
 * XREFs of GetUserStateKeyName @ 0x14008F100
 * Callers:
 *     GetLockoutCounter @ 0x14008EF74 (GetLockoutCounter.c)
 *     SetLockoutCounter @ 0x14008FCF4 (SetLockoutCounter.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140049A9C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140060AD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x1400658F8 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140087F94 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetUserStateKeyName(PSID Sid, unsigned __int16 **a2)
{
  __int64 LastError; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v8; // r14
  int v9; // ecx
  const wchar_t *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  bool v16; // zf
  char *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  signed __int64 v20; // rcx
  __int16 v21; // ax
  char *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned __int16 *v25; // rax
  __int64 v26; // rdx
  bool v27; // zf
  char *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r9
  signed __int64 v31; // rdx
  __int16 v32; // ax
  char *v33; // rax
  unsigned int v34; // eax
  __int64 v36; // [rsp+20h] [rbp-38h]
  LPWSTR StringSid; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v38; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(LastError) = 0;
  *a2 = 0LL;
  StringSid = 0LL;
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( StringSid[v5] );
    v6 = (unsigned int)(2 * v5 + 114);
    ProcessHeap = GetProcessHeap();
    v38 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v6);
    v8 = v38;
    if ( v38 )
    {
      v11 = v6 >> 1;
      v12 = v11 == 0 ? 0x80070057 : 0;
      if ( !v11 )
        goto LABEL_13;
      v13 = v11;
      v14 = v38;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v12 = v13 == 0 ? 0x80070057 : 0;
      if ( v13 )
        v15 = v11 - v13;
      else
LABEL_13:
        v15 = 0LL;
      v16 = (_DWORD)v12 == 0;
      if ( (int)v12 >= 0 )
      {
        v17 = (char *)&v38[v15];
        v18 = v11 - v15;
        if ( v11 != v15 )
        {
          v19 = 2147483646LL;
          v20 = (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\EAS\\UserState" - v17;
          do
          {
            if ( !v19 )
              break;
            v21 = *(_WORD *)&v17[v20];
            if ( !v21 )
              break;
            *(_WORD *)v17 = v21;
            --v19;
            v17 += 2;
            --v18;
          }
          while ( v18 );
        }
        v22 = v17 - 2;
        if ( v18 )
          v22 = v17;
        v12 = v18 == 0 ? 0x8007007A : 0;
        *(_WORD *)v22 = 0;
        v16 = (_DWORD)v12 == 0;
      }
      if ( v16 )
      {
        v23 = v11 == 0 ? 0x80070057 : 0;
        if ( !v11 )
          goto LABEL_31;
        v24 = v11;
        v25 = v8;
        do
        {
          if ( !*v25 )
            break;
          ++v25;
          --v24;
        }
        while ( v24 );
        v23 = v24 == 0 ? 0x80070057 : 0;
        if ( v24 )
          v26 = v11 - v24;
        else
LABEL_31:
          v26 = 0LL;
        v27 = (_DWORD)v23 == 0;
        if ( (int)v23 >= 0 )
        {
          v28 = (char *)&v8[v26];
          v29 = v11 - v26;
          if ( v11 != v26 )
          {
            v30 = 2147483646LL;
            v31 = (char *)L"\\" - v28;
            do
            {
              if ( !v30 )
                break;
              v32 = *(_WORD *)&v28[v31];
              if ( !v32 )
                break;
              *(_WORD *)v28 = v32;
              --v30;
              v28 += 2;
              --v29;
            }
            while ( v29 );
          }
          v33 = v28 - 2;
          if ( v29 )
            v33 = v28;
          v23 = v29 == 0 ? 0x8007007A : 0;
          *(_WORD *)v33 = 0;
          v27 = (_DWORD)v23 == 0;
        }
        if ( v27 )
        {
          v34 = StringCchCatW(v8, v11, (size_t *)StringSid);
          if ( !v34 )
          {
            v38 = 0LL;
            *a2 = v8;
            goto LABEL_48;
          }
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v34,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            460,
            L"StringCchCat(hr)",
            &pPassword);
          v9 = 461;
        }
        else
        {
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v23,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            451,
            L"StringCchCat(hr)",
            &pPassword);
          v9 = 452;
        }
      }
      else
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v12,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          442,
          L"StringCchCat(hr)",
          &pPassword);
        v9 = 443;
      }
      LODWORD(LastError) = 87;
      v10 = L"StringCchCat";
    }
    else
    {
      LODWORD(LastError) = 14;
      v9 = 434;
      v10 = L"HeapAlloc";
    }
    LODWORD(v36) = v9;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v36,
      v10,
      &pPassword);
LABEL_48:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v38);
    goto LABEL_49;
  }
  LastError = GetLastError();
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    LastError,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    425,
    L"ConvertSidToStringSid",
    &pPassword);
LABEL_49:
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  return (unsigned int)LastError;
}
