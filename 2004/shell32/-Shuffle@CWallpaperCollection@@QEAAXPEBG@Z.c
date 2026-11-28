/*
 * XREFs of ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x180568CF0
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180567280 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_SetPtr @ 0x18010D6B0 (DPA_SetPtr.c)
 *     _o_srand_0 @ 0x180112B78 (_o_srand_0.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180568978 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1805698E4 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?GetRandomInt@@YAKK@Z @ 0x18056A90C (-GetRandomInt@@YAKK@Z.c)
 */

void __fastcall CWallpaperCollection::Shuffle(CWallpaperCollection *this, const unsigned __int16 *a2)
{
  unsigned int **v2; // rax
  unsigned int v4; // edi
  unsigned int v6; // esi
  HDPA *v7; // r15
  unsigned int v8; // ebx
  INT_PTR v9; // r14
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v11; // rax
  unsigned int i; // r14d
  unsigned int v13; // r12d
  PVOID v14; // rbx
  PVOID v15; // rax
  unsigned int RandomInt; // eax
  HDPA *pbBuffer; // [rsp+70h] [rbp+8h] BYREF
  HCRYPTPROV phProv; // [rsp+80h] [rbp+18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+20h] BYREF

  v2 = (unsigned int **)*((_QWORD *)this + 1);
  v4 = 0;
  if ( *v2 )
    v6 = **v2;
  else
    v6 = 0;
  if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v6) >= 0 )
  {
    v7 = pbBuffer;
    v8 = 0;
    if ( v6 )
    {
      v9 = 0LL;
      do
      {
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(**((HDPA **)this + 1), v9);
        v11 = ILClone(Ptr);
        if ( v11 )
          DPA_SetPtr(*v7, v8, v11);
        ++v8;
        ++v9;
      }
      while ( v8 < v6 );
    }
    LODWORD(pbBuffer) = GetTickCount();
    if ( CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0) )
    {
      CryptGenRandom(phProv, 4u, (BYTE *)&pbBuffer);
      CryptReleaseContext(phProv, 0);
    }
    o_srand_0((unsigned int)pbBuffer);
    for ( i = *((_DWORD *)this + 6); i < v6; ++i )
    {
      v13 = *((_DWORD *)this + 6) + GetRandomInt(v6 - *((_DWORD *)this + 6));
      if ( i != v13 )
      {
        v14 = DPA_GetPtr(*v7, i);
        v15 = DPA_GetPtr(*v7, v13);
        DPA_SetPtr(*v7, i, v15);
        DPA_SetPtr(*v7, v13, v14);
      }
    }
    if ( a2 && *a2 && SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( *v7 )
        v4 = *(_DWORD *)*v7;
      RandomInt = GetRandomInt(v4);
      if ( DPA_InsertPtr(*v7, RandomInt + 1, ppidl) == -1 )
        CoTaskMemFree(ppidl);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((_QWORD *)this + 1));
    *((_QWORD *)this + 1) = v7;
  }
}
