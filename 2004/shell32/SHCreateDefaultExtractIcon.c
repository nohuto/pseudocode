/*
 * XREFs of SHCreateDefaultExtractIcon @ 0x1800E30F0
 * Callers:
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E301C (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateFileExtractIconW @ 0x18022C930 (SHCreateFileExtractIconW.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180272588 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802F81E0 (-GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803CFB60 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180457F40 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180518280 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 * Callees:
 *     ?QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E31D0 (-QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x1801061F0 (-Release@CExtractIconBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

HRESULT __stdcall SHCreateDefaultExtractIcon(const IID *const riid, void **ppv)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  HRESULT Interface; // edi

  *ppv = 0LL;
  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x68uLL);
    v5[8] = 0;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *(_QWORD *)v5 = &CExtractIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v5 + 1) = &CExtractIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v5 + 3) = &CExtractIcon::`vftable';
    *((_QWORD *)v5 + 11) = 0LL;
    v5[12] = -1;
    v5[16] = -1;
    v5[20] = -1;
    v5[24] = -1;
    v5[4] = 1;
  }
  else
  {
    v5 = 0LL;
  }
  Interface = -2147024882;
  if ( v5 )
  {
    Interface = CExtractIcon::QueryInterface((CExtractIcon *)v5, (IID *)riid, ppv);
    CExtractIconBase::Release((CExtractIconBase *)v5);
  }
  return Interface;
}
