/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005E860
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x18005CC30 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     FindHashItem @ 0x18005F480 (FindHashItem.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     GetGlobalHashTable @ 0x1801511EC (GetGlobalHashTable.c)
 *     McTemplateU0zd @ 0x1801F91E0 (McTemplateU0zd.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  int v4; // r12d
  CIconCache *v5; // r13
  __int64 *v7; // rsi
  const WCHAR *FileNameW; // rax
  const WCHAR *v9; // r15
  int v10; // edi
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 HashItem; // rsi
  int v17; // r15d
  struct _DSA *v18; // rcx
  int v19; // ebx
  unsigned __int16 *ItemPtr; // rax
  unsigned int v21; // r12d
  int v22; // eax
  __int64 v24; // rsi
  __int64 *GlobalHashTable; // rax
  const WCHAR *v26; // rdx
  void *v27; // r12
  unsigned __int16 v28; // bx
  unsigned int v29; // r8d
  __int64 v30; // r15
  __int64 *v31; // rbx
  __int64 v32; // r15
  WCHAR DestStr[264]; // [rsp+40h] [rbp-248h] BYREF

  v4 = a4;
  v5 = g_pIconCache;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_LookupIcon_Start);
  v7 = (__int64 *)*((_QWORD *)v5 + 7);
  FileNameW = PathFindFileNameW(a2);
  v9 = L"shell32.dll";
  v10 = 0;
  v11 = -1;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = -1LL;
    while ( a2[++v12] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v12 + 1, DestStr, 260) )
    {
      HashItem = FindHashItem(v7, DestStr);
      goto LABEL_8;
    }
    goto LABEL_47;
  }
  EnterCriticalSection(&g_csHashTable);
  if ( !v7 || (v24 = *v7) == 0 )
  {
    GlobalHashTable = (__int64 *)GetGlobalHashTable();
    if ( !GlobalHashTable || (v24 = *GlobalHashTable) == 0 )
    {
      LeaveCriticalSection(&g_csHashTable);
LABEL_47:
      HashItem = 0LL;
      goto LABEL_8;
    }
  }
  v26 = *(const WCHAR **)(v24 + 16);
  v27 = &c_szHTNil;
  v28 = 115;
  if ( *v26 != 115 || StrCmpCW(L"shell32.dll", v26) || *(_UNKNOWN **)(v24 + 16) == &c_szHTNil )
  {
    v29 = 314159269;
    do
    {
      ++v9;
      v29 ^= v28 + (v29 >> 2) + 2080 * v29;
      v28 = *v9;
    }
    while ( *v9 );
    v30 = v9 - L"shell32.dll";
    v31 = *(__int64 **)(v24 + 8LL * ((v29 & 0x7FFFFFFF) % *(_DWORD *)v24) + 24);
    if ( v31 )
    {
      while ( *((_WORD *)v31 + 5) != (_WORD)v30 || lstrcmpW(L"shell32.dll", (LPCWSTR)v31 + 6) )
      {
        v31 = (__int64 *)*v31;
        if ( !v31 )
          goto LABEL_41;
      }
      v32 = (__int64)v31 + 12;
      v27 = (char *)v31 + 12;
    }
    else
    {
LABEL_41:
      v32 = 12LL;
    }
    *(_QWORD *)(v24 + 16) = v27;
    LeaveCriticalSection(&g_csHashTable);
    v4 = a4;
    HashItem = 0LL;
    if ( v31 )
      HashItem = v32;
  }
  else
  {
    LeaveCriticalSection(&g_csHashTable);
    HashItem = *(_QWORD *)(v24 + 16);
    v4 = a4;
  }
LABEL_8:
  v17 = v4 & *((_DWORD *)v5 + 4);
  if ( HashItem )
  {
    v18 = (struct _DSA *)*((_QWORD *)v5 + 1);
    if ( v18 )
      v19 = *(_DWORD *)v18;
    else
      v19 = 0;
    ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v18, 0);
    v21 = a3;
    if ( v19 > 0 )
    {
      while ( 1 )
      {
        if ( *((_QWORD *)ItemPtr + 2) == HashItem && *(_DWORD *)ItemPtr == a3 )
        {
          v15 = ItemPtr[2];
          if ( (_DWORD)v15 == v17 )
            break;
        }
        ++v10;
        ItemPtr += 12;
        if ( v10 >= v19 )
          goto LABEL_20;
      }
      v15 = ItemPtr[3];
      if ( (v15 & 0x8000u) == 0LL )
      {
        v14 = 0x8000LL;
        LOWORD(v15) = v15 | 0x8000;
        ItemPtr[3] = v15;
      }
      v11 = *((_DWORD *)ItemPtr + 2);
    }
  }
  else
  {
    v21 = a3;
  }
LABEL_20:
  v22 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0(v15, &IconCache_LookupIcon_Stop);
    v22 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v11 == -1 && (v22 & 0x1000000) != 0 )
    McTemplateU0zd(v15, v14, HashItem, v21);
  return v11;
}
