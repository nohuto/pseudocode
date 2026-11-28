/*
 * XREFs of sub_14007BC3C @ 0x14007BC3C
 * Callers:
 *     sub_14007BAB0 @ 0x14007BAB0 (sub_14007BAB0.c)
 *     sub_14007C794 @ 0x14007C794 (sub_14007C794.c)
 * Callees:
 *     sub_140006AF4 @ 0x140006AF4 (sub_140006AF4.c)
 *     sub_140009B40 @ 0x140009B40 (sub_140009B40.c)
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 */

__int64 __fastcall sub_14007BC3C(PSID Sid, _QWORD *a2)
{
  __int64 LastError; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  _WORD *v8; // rsi
  int v9; // ecx
  const wchar_t *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rax
  _WORD *v14; // rcx
  __int64 v15; // rcx
  bool v16; // zf
  char *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  signed __int64 v20; // rcx
  __int16 v21; // ax
  char *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  __int64 v26; // [rsp+20h] [rbp-38h]
  LPWSTR StringSid; // [rsp+68h] [rbp+10h] BYREF
  char *v28; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(LastError) = 0;
  *a2 = 0LL;
  StringSid = 0LL;
  sub_140009B40((void **)&StringSid);
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v5 = -1LL;
    do
      v16 = StringSid[++v5] == 0;
    while ( !v16 );
    v6 = (unsigned int)(2 * v5 + 114);
    ProcessHeap = GetProcessHeap();
    v28 = (char *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v6);
    v8 = v28;
    if ( v28 )
    {
      v11 = v6 >> 1;
      v12 = 2147942487LL;
      if ( !v11 )
        goto LABEL_13;
      v13 = v11;
      v14 = v28;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v12 = 2147942487LL;
      if ( v13 )
      {
        v12 = 0LL;
        v15 = v11 - v13;
      }
      else
      {
LABEL_13:
        v15 = 0LL;
      }
      v16 = (_DWORD)v12 == 0;
      if ( (int)v12 >= 0 )
      {
        v17 = &v28[2 * v15];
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
        v12 = 2147942522LL;
        if ( v18 )
          v12 = 0LL;
        v16 = (_DWORD)v12 == 0;
        *(_WORD *)v22 = 0;
      }
      if ( v16 )
      {
        v23 = sub_140006AF4(v8, v11, (__int64)L"\\");
        if ( v23 )
        {
          sub_140033950(
            1u,
            (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
            v23,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            451,
            L"StringCchCat(hr)",
            &pPassword);
          v9 = 452;
        }
        else
        {
          v24 = sub_140006AF4(v8, v11, (__int64)StringSid);
          if ( !v24 )
          {
            v28 = 0LL;
            *a2 = v8;
            goto LABEL_34;
          }
          sub_140033950(
            1u,
            (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
            v24,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            460,
            L"StringCchCat(hr)",
            &pPassword);
          v9 = 461;
        }
      }
      else
      {
        sub_140033950(
          1u,
          (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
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
    LODWORD(v26) = v9;
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v26,
      v10,
      &pPassword);
LABEL_34:
    sub_140074B44((void **)&v28);
    goto LABEL_35;
  }
  LastError = GetLastError();
  sub_140033950(
    1u,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    LastError,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    425,
    L"ConvertSidToStringSid",
    &pPassword);
LABEL_35:
  sub_140009B40((void **)&StringSid);
  return (unsigned int)LastError;
}
