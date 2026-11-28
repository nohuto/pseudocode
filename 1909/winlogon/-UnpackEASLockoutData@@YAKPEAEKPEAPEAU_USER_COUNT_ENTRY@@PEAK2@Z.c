/*
 * XREFs of ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x14008FFA8
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14008F490 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140049A9C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall UnpackEASLockoutData(
        unsigned __int8 *a1,
        int a2,
        struct _USER_COUNT_ENTRY **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  struct _USER_COUNT_ENTRY **v7; // r15
  int v8; // ebp
  unsigned __int8 *v9; // r14
  unsigned __int8 *v10; // rdi
  int v11; // ebx
  unsigned int v12; // ebx
  char *v13; // rdi
  DWORD LengthSid; // eax
  __int64 v15; // r15
  unsigned int v16; // eax
  unsigned int v17; // ebx
  HANDLE ProcessHeap; // rax
  struct _USER_COUNT_ENTRY *v19; // rdi
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  int v22; // eax
  char *v23; // r14
  DWORD v24; // eax
  HANDLE v25; // rax
  __int128 v27; // [rsp+40h] [rbp-38h]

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
  v16 = v5 + 1;
  *a4 = v5;
  if ( v5 + 1 < v5 || (*a5 = v16, 16 * (unsigned __int64)v16 > 0xFFFFFFFF) )
  {
    v20 = 534;
    goto LABEL_35;
  }
  v17 = 16 * v16;
  ProcessHeap = GetProcessHeap();
  v19 = (struct _USER_COUNT_ENTRY *)HeapAlloc(ProcessHeap, 8u, v17);
  if ( !v19 )
  {
    v20 = 14;
LABEL_35:
    *a4 = 0;
    *a5 = 0;
    return v20;
  }
  if ( v9 && v8 && *a4 )
  {
    v21 = 0;
    while ( v8 > 0 )
    {
      if ( (unsigned int)v8 < 4
        || (v22 = *(_DWORD *)v9, v23 = (char *)(v9 + 4), LODWORD(v27) = v22, *((_QWORD *)&v27 + 1) = v23, v21 >= *a4) )
      {
        v20 = 1359;
        goto LABEL_29;
      }
      *((_OWORD *)v19 + v21) = v27;
      v24 = GetLengthSid(v23);
      v9 = (unsigned __int8 *)&v23[v24];
      v8 += -4 - v24;
      ++v21;
    }
  }
  *v7 = v19;
  v19 = 0LL;
  v20 = 0;
LABEL_29:
  if ( v19 )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v19);
  }
  if ( v20 )
    goto LABEL_35;
  return v20;
}
