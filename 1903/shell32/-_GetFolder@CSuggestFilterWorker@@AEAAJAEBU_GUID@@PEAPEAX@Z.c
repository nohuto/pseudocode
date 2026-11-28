/*
 * XREFs of ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180309E3C
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180309AC4 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180009F84 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18030A038 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18030A4F8 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     SHSetPropertyFilter @ 0x1804E97D8 (SHSetPropertyFilter.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFolder(LPCITEMIDLIST *this, const struct _GUID *a2, void **a3)
{
  HRESULT ScopeIncludeSubfolders; // ebx
  ITEMIDLIST *pidl; // [rsp+30h] [rbp-28h]
  struct IFilterCondition *v8; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  ScopeIncludeSubfolders = CSuggestFilterWorker::_MakeScopeIncludeSubfolders((CSuggestFilterWorker *)this);
  if ( ScopeIncludeSubfolders >= 0 )
  {
    ScopeIncludeSubfolders = SHBindToObject(0LL, this[13], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
    if ( ScopeIncludeSubfolders >= 0 )
    {
      ScopeIncludeSubfolders = CSuggestFilterWorker::_RemoveKeysFromWordwheel((CSuggestFilterWorker *)this, &v8);
      if ( ScopeIncludeSubfolders >= 0 )
      {
        ScopeIncludeSubfolders = SHSetPropertyFilter((struct _ITEMIDLIST_RELATIVE *)this[13]);
        if ( ScopeIncludeSubfolders >= 0 )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(this + 1)) )
            ScopeIncludeSubfolders = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, a3);
          else
            ScopeIncludeSubfolders = -2147467259;
          CoTaskMemFree(pidl);
        }
        SafeRelease<IItemCollection>((__int64 *)&v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)ScopeIncludeSubfolders;
}
