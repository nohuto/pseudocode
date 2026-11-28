/*
 * XREFs of ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x140065A2C
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140064F20 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140065D1C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall UnpackEASLockoutData(
        unsigned __int8 *a1,
        int a2,
        struct _USER_COUNT_ENTRY **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // r14d
  struct _USER_COUNT_ENTRY **v7; // r15
  int v8; // ebp
  unsigned __int8 *v9; // rsi
  unsigned __int8 *v10; // rdi
  int v11; // ebx
  unsigned int v12; // ebx
  char *v13; // rdi
  DWORD LengthSid; // eax
  __int64 v15; // r15
  unsigned int v16; // ebx
  HANDLE ProcessHeap; // rax
  struct _USER_COUNT_ENTRY *v18; // rdi
  unsigned int v19; // ebx
  int v20; // eax
  char *v21; // rsi
  DWORD v22; // eax
  HANDLE v23; // rax
  __int128 v25; // [rsp+40h] [rbp-38h]

  v5 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  *a5 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v10 = a1;
      v11 = a2;
      if ( a2 > 0 )
      {
        while ( 1 )
        {
          ++v5;
          if ( (unsigned int)v11 < 4 )
            break;
          v12 = v11 - 4;
          v13 = (char *)(v10 + 4);
          if ( v12 < 0xC )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              0LL,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
              253,
              L"Lockout Metadata Invalid - Total Size < sizeof(SID)",
              &pPassword);
            goto LABEL_14;
          }
          LengthSid = GetLengthSid(v13);
          v15 = LengthSid;
          if ( v12 < LengthSid )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              0LL,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
              264,
              L"Lockout Metadata Invalid - Total Size < SIDLength",
              &pPassword);
            goto LABEL_14;
          }
          if ( !IsValidSid(v13) )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              0LL,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
              274,
              L"Lockout Metadata Invalid - Invalid SID Entry",
              &pPassword);
            goto LABEL_14;
          }
          v10 = (unsigned __int8 *)&v13[v15];
          v11 = v12 - v15;
          if ( v11 <= 0 )
            goto LABEL_15;
        }
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          240,
          L"Lockout Metadata Invalid - Total Size < sizeof(DWORD)",
          &pPassword);
LABEL_14:
        v5 = 0;
LABEL_15:
        v7 = a3;
      }
    }
  }
  *a4 = v5;
  if ( v5 + 1 < v5 || (*a5 = v5 + 1, 16 * (unsigned __int64)(v5 + 1) > 0xFFFFFFFF) )
  {
    v16 = 534;
LABEL_33:
    *a4 = 0;
    *a5 = 0;
    return v16;
  }
  ProcessHeap = GetProcessHeap();
  v18 = (struct _USER_COUNT_ENTRY *)HeapAlloc(ProcessHeap, 8u, 16 * (v5 + 1));
  if ( !v18 )
  {
    v16 = 14;
    goto LABEL_33;
  }
  if ( v9 && v8 && *a4 )
  {
    v19 = 0;
    while ( v8 > 0 )
    {
      if ( (unsigned int)v8 < 4
        || (v20 = *(_DWORD *)v9, v21 = (char *)(v9 + 4), LODWORD(v25) = v20, *((_QWORD *)&v25 + 1) = v21, v19 >= *a4) )
      {
        v16 = 1359;
        goto LABEL_30;
      }
      *((_OWORD *)v18 + v19) = v25;
      v22 = GetLengthSid(v21);
      v9 = (unsigned __int8 *)&v21[v22];
      v8 += -4 - v22;
      ++v19;
    }
  }
  *v7 = v18;
  v18 = 0LL;
  v16 = 0;
LABEL_30:
  if ( v18 )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v18);
  }
  if ( v16 )
    goto LABEL_33;
  return v16;
}
