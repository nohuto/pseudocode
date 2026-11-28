/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x180355E50
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x180355820 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180355CB0 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     ?_PathAppendNoStomp@@YAHPEAGPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180355BBC (-_PathAppendNoStomp@@YAHPEAGPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180355CB0 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CShellTreeWalker::_WalkCurrentFolder(CShellTreeWalker *this)
{
  const WCHAR *v1; // rdx
  unsigned int v3; // ebx
  LPCWSTR *v4; // r14
  struct _DSA *v5; // rsi
  HANDLE FirstFile; // r12
  BOOL v7; // r14d
  const WCHAR *v8; // rdx
  int i; // ebp
  struct _WIN32_FIND_DATAW *ItemPtr; // rax

  v1 = (const WCHAR *)*((_QWORD *)this + 8);
  v3 = 0;
  if ( !v1 || *((_DWORD *)this + 5) != *((_DWORD *)this + 4) )
    v1 = L"*.*";
  v4 = (LPCWSTR *)((char *)this + 56);
  if ( !_PathAppendNoStomp(*((char **)this + 7), (__int64)v1, (void **)this + 7) )
    return v3;
  v5 = 0LL;
  FirstFile = FindFirstFileExW(
                *v4,
                FindExInfoBasic,
                (char *)this + 80,
                (FINDEX_SEARCH_OPS)((*((_DWORD *)this + 3) >> 2) & 1),
                0LL,
                2u);
  PathRemoveFileSpecW((LPWSTR)*v4);
  if ( FirstFile == (HANDLE)-1LL )
    return v3;
  while ( 1 )
  {
    if ( *((_WORD *)this + 62) == 46
      && (!*((_WORD *)this + 63) || *((_WORD *)this + 63) == 46 && !*((_WORD *)this + 64)) )
    {
      goto LABEL_21;
    }
    v7 = (*((_DWORD *)this + 20) & 0x10) != 0;
    if ( (*((_DWORD *)this + 20) & 0x10) == 0 )
    {
      if ( (*((_BYTE *)this + 12) & 4) != 0 )
        goto LABEL_21;
      v8 = (const WCHAR *)*((_QWORD *)this + 8);
      if ( v8 )
      {
        if ( *((_DWORD *)this + 5) < *((_DWORD *)this + 4) && !PathMatchSpecW((LPCWSTR)this + 62, v8) )
          goto LABEL_21;
      }
    }
    if ( v7 == (*((_DWORD *)this + 3) & 1) )
    {
      v3 = CShellTreeWalker::_ProcessAndRecurse(this, (struct _WIN32_FIND_DATAW *)((char *)this + 80));
      if ( v3 )
        goto LABEL_24;
      goto LABEL_21;
    }
    if ( !v5 )
    {
      v5 = g_pfn_DSA_Create(592, 32);
      if ( !v5 )
        break;
    }
    DSA_InsertItem(v5, 0x7FFFFFFF, (char *)this + 80);
LABEL_21:
    if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)((char *)this + 80)) )
      goto LABEL_24;
  }
  v3 = -2147024882;
LABEL_24:
  FindClose(FirstFile);
  if ( v5 )
  {
    if ( !v3 )
    {
      for ( i = 0; i < *(_DWORD *)v5; ++i )
      {
        ItemPtr = (struct _WIN32_FIND_DATAW *)g_pfn_DSA_GetItemPtr(v5, i);
        v3 = CShellTreeWalker::_ProcessAndRecurse(this, ItemPtr);
        if ( v3 )
          break;
      }
    }
    DSA_Destroy(v5);
  }
  if ( v3 == 1 )
    return 0;
  return v3;
}
