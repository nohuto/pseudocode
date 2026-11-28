/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180568ED0
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18056846C (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18056905C (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18056823C (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ??0CNamespaceWalkFilter@@QEAA@PEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180568260 (--0CNamespaceWalkFilter@@QEAA@PEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180568978 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ @ 0x180568A10 (-Release@CNamespaceWalkFilter@@UEAAKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x1805691B8 (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1805698E4 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, __int64 *a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rax
  __int64 v7; // rax
  HRESULT ShellFolder; // ebx
  LPVOID v9; // rax
  __int64 v10; // rdi
  CNamespaceWalkFilter *v11; // rbp
  __int64 v13; // [rsp+60h] [rbp+8h]
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  struct IShellFolder *v15; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 24);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    if ( *(_QWORD *)v3 ? **(_DWORD **)v3 : 0 )
      goto LABEL_8;
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>((__int64 *)this + 3);
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
  {
    *v2 = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v3 = *v2;
LABEL_8:
    *a2 = v3;
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    return 0;
  }
  ShellFolder = CFileSource::_GetShellFolder(this, &v15);
  if ( ShellFolder >= 0 )
  {
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 1u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
    {
      if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v10 = v13;
        if ( v9 )
          v11 = (CNamespaceWalkFilter *)CNamespaceWalkFilter::CNamespaceWalkFilter((__int64)v9, v13);
        else
          v11 = 0LL;
        if ( v11 )
        {
          ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, _QWORD, CNamespaceWalkFilter *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          v15,
                          263341LL,
                          0LL,
                          v11);
          if ( ShellFolder >= 0 )
          {
            *a2 = v13;
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
            *v2 = v13;
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
            v10 = v13;
          }
          CNamespaceWalkFilter::Release(v11);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellFolder *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)ShellFolder;
}
