/*
 * XREFs of SHRemoveLocalizedName @ 0x1801BF070
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAD88 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1800EC100 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1803DFCF0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BDB64 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHRemoveLocalizedName(PCWSTR pszPath)
{
  const struct _GUID *v2; // rdx
  HRESULT v3; // edi
  HRESULT LocalizableItemFromPath; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHCoInitialize();
  LocalizableItemFromPath = v3;
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v2, &v6);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 56LL))(v6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  }
  if ( !v3 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
