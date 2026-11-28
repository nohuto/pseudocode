/*
 * XREFs of ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1800361EC
 * Callers:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1800360F0 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ?ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036424 (-ParseFileName@FileSystemInterruptSource@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall FileSystemInterruptSource::QueueDirectoryChangesAndCheckDeleting(HDSA *this)
{
  char v2; // dl
  unsigned int *v3; // r15
  unsigned __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rbx
  _WORD *v8; // rax
  _WORD *v9; // rdi
  rsize_t v10; // rbx
  struct _DSA *v11; // rcx
  PCWSTR *ItemPtr; // rcx
  ITEMIDLIST *v13; // rdi
  char v14; // al
  HDSA v15; // rsi
  unsigned __int64 v16; // rbx
  ITEMIDLIST *v17; // rcx
  char v18; // cl
  __int64 v20; // rcx
  bool v21; // zf
  ITEMIDLIST *v22; // rcx
  char v23; // [rsp+20h] [rbp-30h]
  char v24; // [rsp+21h] [rbp-2Fh]
  __int64 pitem; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h]
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v23 = 0;
  v24 = 0;
  v3 = (unsigned int *)(this + 18);
  do
  {
    if ( !*((_WORD *)v3 + 6) )
    {
      v18 = 1;
      v23 = 1;
      goto LABEL_26;
    }
    v4 = (unsigned __int64)v3[2] >> 1;
    pitem = 0LL;
    v5 = v4;
    pv = 0LL;
    pidl2 = 0LL;
    LODWORD(pitem) = v3[1];
    if ( v3 != (unsigned int *)-12LL )
    {
      v6 = 0x7FFFFFFFLL;
      v7 = (char *)(v3 + 3);
      if ( v4 < 0x7FFFFFFF )
        v6 = v4;
      for ( ; v6; --v6 )
      {
        if ( !*(_WORD *)v7 )
          break;
        v7 += 2;
      }
      v5 = (v7 - (char *)(v3 + 3)) >> 1;
    }
    v8 = CoTaskMemAlloc(2 * v4 + 2);
    v9 = v8;
    if ( v8 )
    {
      if ( v3 == (unsigned int *)-12LL )
      {
        *v8 = 0;
      }
      else
      {
        v10 = v5;
        memcpy_s(v8, 2 * v4 + 2, v3 + 3, v10 * 2);
        v9[v10] = 0;
      }
      v9[v4] = 0;
    }
    pv = v9;
    if ( !v9
      || (int)FileSystemInterruptSource::ParseFileName(
                (FileSystemInterruptSource *)this,
                v9,
                (struct _ITEMIDLIST_ABSOLUTE **)&pidl2) < 0 )
    {
      goto LABEL_25;
    }
    v11 = this[274];
    if ( *(int *)v11 > 0 )
    {
      ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(v11, *(_DWORD *)v11 - 1);
      if ( ItemPtr )
      {
        if ( *(_DWORD *)ItemPtr == (_DWORD)pitem && !StrCmpW(ItemPtr[1], (PCWSTR)pv) )
          goto LABEL_31;
      }
    }
    v13 = (ITEMIDLIST *)pidl2;
    v14 = 0;
    v15 = this[283];
    v16 = 0LL;
    while ( v16 < (unsigned __int64)v15 )
    {
      v20 = *((_QWORD *)this[282] + v16);
      if ( *(int *)(v20 + 16) > 0 )
      {
        v21 = *(_BYTE *)(v20 + 32) == 0;
        v22 = *(ITEMIDLIST **)(v20 + 24);
        if ( v21 )
        {
          if ( ILIsEqual(v22, v13) )
          {
LABEL_42:
            v14 = 1;
            goto LABEL_39;
          }
        }
        else if ( ILIsParent(v22, v13) )
        {
          goto LABEL_42;
        }
      }
      v14 = 0;
LABEL_39:
      ++v16;
      if ( v14 )
        break;
    }
    if ( !v14 && DSA_InsertItem(this[274], 0x7FFFFFFF, &pitem) != -1 )
    {
      v17 = 0LL;
      pv = 0LL;
      pidl2 = 0LL;
      goto LABEL_24;
    }
LABEL_31:
    v17 = (ITEMIDLIST *)pidl2;
LABEL_24:
    CoTaskMemFree(v17);
    pidl2 = 0LL;
    CoTaskMemFree(pv);
    pv = 0LL;
LABEL_25:
    v18 = v23;
    v2 = v24;
LABEL_26:
    if ( *v3 )
    {
      v3 = (unsigned int *)((char *)v3 + *v3);
    }
    else
    {
      v2 = 1;
      v24 = 1;
    }
  }
  while ( !v2 );
  return v18;
}
