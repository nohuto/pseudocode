/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800BD8DC
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x1800BD850 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     FindHashItem @ 0x18007DF08 (FindHashItem.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     McTemplateU0zd @ 0x180247520 (McTemplateU0zd.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  CIconCache *v5; // rsi
  __int64 v8; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  WCHAR *v13; // rdx
  __int64 HashItem; // rbx
  unsigned int v15; // edi
  int v16; // r14d
  struct _DSA *v17; // rcx
  int v18; // esi
  int v19; // ebp
  unsigned __int16 *ItemPtr; // rax
  char v21; // al
  WCHAR DestStr[264]; // [rsp+30h] [rbp-248h] BYREF

  v5 = g_pIconCache;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0(this, &IconCache_LookupIcon_Start);
  v8 = *((_QWORD *)v5 + 7);
  FileNameW = PathFindFileNameW(a2);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    if ( !LCMapStringW(0x400u, 0x100u, a2, v10 + 1, DestStr, 260) )
    {
      HashItem = 0LL;
      goto LABEL_9;
    }
    v13 = DestStr;
  }
  else
  {
    v13 = (WCHAR *)L"shell32.dll";
  }
  HashItem = FindHashItem(v8, (__int64)v13);
LABEL_9:
  v15 = -1;
  v16 = a4 & *((_DWORD *)v5 + 4);
  if ( HashItem )
  {
    v17 = (struct _DSA *)*((_QWORD *)v5 + 1);
    v18 = v17 ? *(_DWORD *)v17 : 0;
    v19 = 0;
    ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v17, 0);
    if ( v18 > 0 )
    {
      while ( 1 )
      {
        if ( *((_QWORD *)ItemPtr + 2) == HashItem && *(_DWORD *)ItemPtr == a3 )
        {
          v12 = ItemPtr[2];
          if ( (_DWORD)v12 == v16 )
            break;
        }
        ++v19;
        ItemPtr += 12;
        if ( v19 >= v18 )
          goto LABEL_21;
      }
      v12 = ItemPtr[3];
      if ( (v12 & 0x8000u) == 0LL )
      {
        v11 = 0x8000LL;
        LOWORD(v12) = v12 | 0x8000;
        ItemPtr[3] = v12;
      }
      v15 = *((_DWORD *)ItemPtr + 2);
    }
  }
LABEL_21:
  v21 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0(v12, &IconCache_LookupIcon_Stop);
    v21 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v15 == -1 && (v21 & 1) != 0 )
    McTemplateU0zd(v12, v11, HashItem, a3);
  return v15;
}
