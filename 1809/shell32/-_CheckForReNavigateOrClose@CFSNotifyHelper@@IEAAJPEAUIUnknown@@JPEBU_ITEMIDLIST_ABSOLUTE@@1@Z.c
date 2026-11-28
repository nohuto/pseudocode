/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804F0CB0
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x18024E6F0 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     IsFolderTreeVisible @ 0x1804EF16C (IsFolderTreeVisible.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x1804F06D8 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804F077C (-Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804F12EC (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHILTranslateGlobalEvent @ 0x1804F5C1C (SHILTranslateGlobalEvent.c)
 */

__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *pidl1)
{
  signed int Error; // edi
  ITEMIDLIST *v9; // rbx
  char v10; // di
  struct _ITEMIDLIST_RELATIVE **v11; // rax
  struct _ITEMIDLIST_RELATIVE **v12; // rsi
  __int64 v14[2]; // [rsp+40h] [rbp-38h] BYREF

  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v14[0] = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      SHILTranslateGlobalEvent(a3, pidl1, v14);
      v9 = (ITEMIDLIST *)v14[0];
    }
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)_IsParentOf((const struct _ITEMIDLIST_ABSOLUTE *)pidl1, (const struct _ITEMIDLIST_ABSOLUTE *)a4)
      && (!v9
       || !ILIsEqual(v9, a4)
       && !(unsigned int)_IsParentOf((const struct _ITEMIDLIST_ABSOLUTE *)v9, (const struct _ITEMIDLIST_ABSOLUTE *)a4)) )
    {
      goto LABEL_26;
    }
    v10 = 0;
    if ( (a3 & 0xC0) != 0 || !(unsigned int)IsFolderTreeVisible(a2) && (a3 & 0x4014) != 0 )
      v10 = 1;
    v14[0] = 0LL;
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(a2, &GUID_0002df05_0000_0000_c000_000000000046, v14) >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 256LL))(v14[0]);
LABEL_25:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
LABEL_26:
        CoTaskMemFree(v9);
        return (unsigned int)Error;
      }
    }
    v11 = (struct _ITEMIDLIST_RELATIVE **)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      memset_0(v11, 0, 0x20uLL);
      v12[3] = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    Error = v12 == 0LL ? 0x8007000E : 0;
    if ( !v12 )
      goto LABEL_25;
    Error = CheckAndReNavigateToParentTask::Initialize(
              v12,
              a2,
              a3,
              (const struct _ITEMIDLIST_ABSOLUTE *)a4,
              (const struct _ITEMIDLIST_ABSOLUTE *)pidl1);
    if ( Error >= 0 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           CheckAndReNavigateToParentTask::s_RenavigateToParent,
                           v12,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
      {
        Error = 0;
        goto LABEL_25;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_25;
    }
    CheckAndReNavigateToParentTask::`scalar deleting destructor'((CheckAndReNavigateToParentTask *)v12);
    goto LABEL_25;
  }
  return (unsigned int)Error;
}
