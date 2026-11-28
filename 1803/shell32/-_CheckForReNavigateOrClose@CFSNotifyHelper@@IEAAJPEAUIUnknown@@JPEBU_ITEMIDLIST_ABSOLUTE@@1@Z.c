/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18047BBB8
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x180205AE4 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IsFolderTreeVisible @ 0x18047A200 (IsFolderTreeVisible.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18047B63C (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18047B6D0 (-Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18047C154 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHILTranslateGlobalEvent @ 0x180480564 (SHILTranslateGlobalEvent.c)
 */

__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *pidl1)
{
  signed int Error; // edi
  char v9; // di
  struct _ITEMIDLIST_RELATIVE **v10; // rax
  struct _ITEMIDLIST_RELATIVE **v11; // rsi
  LPCITEMIDLIST v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14[6]; // [rsp+48h] [rbp-30h] BYREF

  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v13 = 0LL;
    SHILTranslateGlobalEvent(a3, pidl1, &v13);
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)_IsParentOf((const struct _ITEMIDLIST_ABSOLUTE *)pidl1, (const struct _ITEMIDLIST_ABSOLUTE *)a4)
      && (!v13
       || !ILIsEqual(v13, a4)
       && !(unsigned int)_IsParentOf((const struct _ITEMIDLIST_ABSOLUTE *)v13, (const struct _ITEMIDLIST_ABSOLUTE *)a4)) )
    {
      goto LABEL_24;
    }
    v9 = 0;
    if ( (a3 & 0xC0) != 0 || !(unsigned int)IsFolderTreeVisible(a2) && (a3 & 0x4014) != 0 )
      v9 = 1;
    v14[0] = 0LL;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(a2, &GUID_0002df05_0000_0000_c000_000000000046, v14) >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 256LL))(v14[0]);
LABEL_23:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
LABEL_24:
        CoTaskMemFree((LPVOID)v13);
        return (unsigned int)Error;
      }
    }
    v10 = (struct _ITEMIDLIST_RELATIVE **)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      memset_0(v10, 0, 0x20uLL);
      v11[3] = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    Error = v11 == 0LL ? 0x8007000E : 0;
    if ( !v11 )
      goto LABEL_23;
    Error = CheckAndReNavigateToParentTask::Initialize(
              v11,
              a2,
              a3,
              (const struct _ITEMIDLIST_ABSOLUTE *)a4,
              (const struct _ITEMIDLIST_ABSOLUTE *)pidl1);
    if ( Error >= 0 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           CheckAndReNavigateToParentTask::s_RenavigateToParent,
                           v11,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
      {
        Error = 0;
        goto LABEL_23;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_23;
    }
    CheckAndReNavigateToParentTask::`scalar deleting destructor'((CheckAndReNavigateToParentTask *)v11);
    goto LABEL_23;
  }
  return (unsigned int)Error;
}
