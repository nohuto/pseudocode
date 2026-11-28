/*
 * XREFs of LookupItemInHashTable @ 0x18003CF50
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18003C0A8 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     FindHashItem @ 0x18003CF20 (FindHashItem.c)
 *     AddHashItem @ 0x18003CF30 (AddHashItem.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18004E878 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x18004F240 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18004F9A0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800505E0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800A7990 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x18010F370 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x18026C5B8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 * Callees:
 *     GetGlobalHashTable @ 0x1801B2DE0 (GetGlobalHashTable.c)
 *     _GrowTable @ 0x1801B2E8C (_GrowTable.c)
 */

char *__fastcall LookupItemInHashTable(__int64 *a1, const WCHAR *a2, int a3)
{
  __int64 v6; // rbp
  const WCHAR *v7; // rdx
  WCHAR v8; // r8
  unsigned int v9; // eax
  WCHAR *i; // rbx
  int v11; // ecx
  __int64 v12; // rbx
  char *v13; // rsi
  __int64 v14; // r15
  char *j; // rdi
  void *v16; // rax
  char *result; // rax
  unsigned int v19; // eax
  int v20; // edx
  unsigned int v21; // ecx
  char *v22; // rax
  _WORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  char *v26; // r14
  __int16 v27; // ax
  __int64 *GlobalHashTable; // rax
  char *v29; // rax

  EnterCriticalSection(&g_csHashTable);
  if ( !a1 || (v6 = *a1) == 0 )
  {
    GlobalHashTable = (__int64 *)GetGlobalHashTable();
    a1 = GlobalHashTable;
    if ( !GlobalHashTable || (v6 = *GlobalHashTable) == 0 )
    {
      LeaveCriticalSection(&g_csHashTable);
      return 0LL;
    }
  }
  v7 = *(const WCHAR **)(v6 + 16);
  if ( *a2 == *v7 && !a3 && !StrCmpCW(a2, v7) && *(_UNKNOWN **)(v6 + 16) != &c_szHTNil )
  {
    LeaveCriticalSection(&g_csHashTable);
    return *(char **)(v6 + 16);
  }
  v8 = *a2;
  v9 = 314159269;
  for ( i = (WCHAR *)a2; *i; v9 ^= v11 + (v9 >> 2) + 2080 * v9 )
  {
    ++i;
    v11 = v8;
    v8 = *i;
  }
  v12 = i - a2;
  v13 = 0LL;
  v14 = v6 + 8LL * ((v9 & 0x7FFFFFFF) % *(_DWORD *)v6);
  for ( j = *(char **)(v14 + 24); j; j = *(char **)j )
  {
    if ( *((_WORD *)j + 5) == (_WORD)v12 && !lstrcmpW(a2, (LPCWSTR)j + 6) )
      break;
    v13 = j;
  }
  if ( a3 == 1 )
  {
    if ( j )
    {
      ++*((_WORD *)j + 4);
    }
    else
    {
      v19 = *(_DWORD *)(v6 + 8);
      j = 0LL;
      v20 = 2 * (unsigned __int16)v12;
      v21 = v19 + 16;
      if ( v19 + 16 >= v19 && v21 + v20 >= v21 )
      {
        v22 = (char *)LocalAlloc(0x40u, v21 + v20);
        j = v22;
        if ( v22 )
          j = &v22[*(unsigned int *)(v6 + 8)];
      }
      if ( !j )
        goto LABEL_40;
      v23 = j + 12;
      v24 = (unsigned int)(unsigned __int16)v12 + 1;
      *((_WORD *)j + 5) = v12;
      v25 = 2147483646 - v24;
      *((_WORD *)j + 4) = 1;
      v26 = (char *)((char *)a2 - (j + 12));
      while ( v25 + v24 )
      {
        v27 = *(_WORD *)((char *)v23 + (_QWORD)v26);
        if ( !v27 )
          break;
        *v23++ = v27;
        if ( !--v24 )
          goto LABEL_36;
      }
      if ( !v24 )
LABEL_36:
        --v23;
      *v23 = 0;
      *(_QWORD *)j = *(_QWORD *)(v14 + 24);
      *(_QWORD *)(v14 + 24) = j;
      if ( ++*(_DWORD *)(v6 + 4) > *(_DWORD *)v6 )
      {
        GrowTable(a1);
        v6 = *a1;
      }
    }
  }
  else if ( (unsigned int)(a3 - 2) <= 1 )
  {
    if ( !j )
      goto LABEL_40;
    if ( (*((_WORD *)j + 4))-- == 1 )
    {
      v29 = *(char **)j;
      if ( v13 )
        *(_QWORD *)v13 = v29;
      else
        *(_QWORD *)(v14 + 24) = v29;
      LocalFree(&j[-*(unsigned int *)(v6 + 8)]);
      --*(_DWORD *)(v6 + 4);
      j = 0LL;
      goto LABEL_40;
    }
  }
  if ( j )
  {
    v16 = j + 12;
    goto LABEL_15;
  }
LABEL_40:
  v16 = &c_szHTNil;
LABEL_15:
  *(_QWORD *)(v6 + 16) = v16;
  LeaveCriticalSection(&g_csHashTable);
  result = j + 12;
  if ( !j )
    return 0LL;
  return result;
}
