/*
 * XREFs of ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180333130
 * Callers:
 *     ?QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3890 (-QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F38A0 (-QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F38B0 (-QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F38C0 (-QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F38D0 (-QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F38E0 (-QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F38F0 (-QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3900 (-QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3910 (-QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3920 (-QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3930 (-QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3940 (-QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3950 (-QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3960 (-QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3970 (-QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180331780 (-CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderShortcut_CreateInstance @ 0x1803346E0 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180334190 (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::QueryInterface(CFolderShortcut *this, IID *riid, void **ppv)
{
  __int64 v5; // rax
  HRESULT TargetFolder; // ebx
  void *v9; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellFolder3.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellFolder3.Data1 )
    v5 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellFolder3.Data4;
  if ( v5 )
  {
    return (unsigned int)QISearch(this, &stru_180532030, riid, ppv);
  }
  else
  {
    TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v9);
    if ( TargetFolder >= 0 )
    {
      TargetFolder = QISearch(this, &stru_180532030, riid, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)TargetFolder;
}
