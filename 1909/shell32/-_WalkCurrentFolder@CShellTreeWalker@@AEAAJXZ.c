/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18035B5DC
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x18035AFF0 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18035B43C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     ?_PathAppendNoStomp@@YAHPEAGPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18035B370 (-_PathAppendNoStomp@@YAHPEAGPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18035B43C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CShellTreeWalker::_WalkCurrentFolder(CShellTreeWalker *this)
{
  const WCHAR *v1; // rdx
  unsigned int v3; // ebx
  LPCWSTR *v4; // r14
  struct _DSA *v5; // rsi
  HANDLE FirstFile; // r12
  int v7; // r14d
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
      goto LABEL_22;
    }
    if ( (*((_BYTE *)this + 80) & 0x10) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      if ( (*((_BYTE *)this + 12) & 4) != 0 )
        goto LABEL_22;
      v8 = (const WCHAR *)*((_QWORD *)this + 8);
      if ( v8 )
      {
        if ( *((_DWORD *)this + 5) < *((_DWORD *)this + 4) && !PathMatchSpecW((LPCWSTR)this + 62, v8) )
          goto LABEL_22;
      }
    }
    if ( v7 == (*((_DWORD *)this + 3) & 1) )
    {
      v3 = CShellTreeWalker::_ProcessAndRecurse(this, (struct _WIN32_FIND_DATAW *)((char *)this + 80));
      if ( v3 )
        goto LABEL_25;
      goto LABEL_22;
    }
    if ( !v5 )
    {
      v5 = g_pfn_DSA_Create(592, 32);
      if ( !v5 )
        break;
    }
    DSA_InsertItem(v5, 0x7FFFFFFF, (char *)this + 80);
LABEL_22:
    if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)((char *)this + 80)) )
      goto LABEL_25;
  }
  v3 = -2147024882;
LABEL_25:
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
