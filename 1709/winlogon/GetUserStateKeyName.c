/*
 * XREFs of GetUserStateKeyName @ 0x140070728
 * Callers:
 *     GetLockoutCounter @ 0x1400705A0 (GetLockoutCounter.c)
 *     SetLockoutCounter @ 0x1400712A4 (SetLockoutCounter.c)
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140001FA8 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1400080FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400304FC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140069E10 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetUserStateKeyName(PSID Sid, unsigned __int16 **a2)
{
  __int64 LastError; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v8; // rbx
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  unsigned __int64 v13; // r9
  bool v14; // zf
  char *v15; // rcx
  unsigned __int64 v16; // r10
  __int64 v17; // rdx
  signed __int64 v18; // r9
  __int16 v19; // ax
  __int64 v20; // rsi
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v24; // [rsp+20h] [rbp-38h]
  LPWSTR StringSid; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v26; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(LastError) = 0;
  *a2 = 0LL;
  StringSid = 0LL;
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v5 = -1LL;
    do
      v14 = StringSid[++v5] == 0;
    while ( !v14 );
    v6 = (unsigned int)(2 * v5 + 114);
    ProcessHeap = GetProcessHeap();
    v26 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v6);
    v8 = v26;
    if ( v26 )
    {
      v9 = 2147942487LL;
      v10 = v6 >> 1;
      if ( v6 >> 1 )
        v9 = 0LL;
      if ( !v10 )
        goto LABEL_15;
      v11 = v6 >> 1;
      v12 = v26;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v9 = 2147942487LL;
      if ( v11 )
      {
        v9 = 0LL;
        v13 = v10 - v11;
      }
      else
      {
LABEL_15:
        v13 = 0LL;
      }
      v14 = (_DWORD)v9 == 0;
      if ( (int)v9 >= 0 )
      {
        v15 = (char *)&v26[v13];
        v9 = 0LL;
        v16 = v10 - v13;
        if ( v10 == v13 )
          goto LABEL_24;
        v17 = 2147483646LL;
        v18 = (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\EAS\\UserState" - v15;
        while ( v17 )
        {
          v19 = *(_WORD *)&v15[v18];
          if ( !v19 )
            break;
          *(_WORD *)v15 = v19;
          --v17;
          v15 += 2;
          if ( !--v16 )
            goto LABEL_24;
        }
        if ( !v16 )
        {
LABEL_24:
          v15 -= 2;
          v9 = 2147942522LL;
        }
        *(_WORD *)v15 = 0;
        v14 = (_DWORD)v9 == 0;
      }
      if ( v14 )
      {
        v20 = v6 >> 1;
        v21 = StringCchCatW(v8, v20, (char *)L"\\");
        if ( v21 )
        {
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v21,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            451,
            L"StringCchCat(hr)",
            &pPassword);
          LODWORD(v24) = 452;
        }
        else
        {
          v22 = StringCchCatW(v8, v20, (char *)StringSid);
          if ( !v22 )
          {
            v26 = 0LL;
            *a2 = v8;
            goto LABEL_34;
          }
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v22,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            460,
            L"StringCchCat(hr)",
            &pPassword);
          LODWORD(v24) = 461;
        }
      }
      else
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v9,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          442,
          L"StringCchCat(hr)",
          &pPassword);
        LODWORD(v24) = 443;
      }
      LODWORD(LastError) = 87;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        87LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v24,
        L"StringCchCat",
        &pPassword);
    }
    else
    {
      LODWORD(LastError) = 14;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        14LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        434,
        L"HeapAlloc",
        &pPassword);
    }
LABEL_34:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v26);
    goto LABEL_35;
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
LABEL_35:
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  return (unsigned int)LastError;
}
