/*
 * XREFs of ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x180163870
 * Callers:
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18016E1CC (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x180221C2C (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180092310 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801669DC (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall BindCtx_AddSkipBindCtx(struct IBindCtx *a1, const struct _GUID *a2, struct IBindCtx **a3)
{
  char *v5; // rax
  struct IUnknown *v6; // rbx
  __int128 v7; // xmm0
  HRESULT BindCtx; // edi

  v5 = (char *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (struct IUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    v7 = (__int128)*a2;
    *((_DWORD *)v5 + 14) = 0;
    *(_OWORD *)(v5 + 40) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  *a3 = 0LL;
  BindCtx = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      BindCtx = SHAddSkipBindCtx(*a3, v6 + 1);
      if ( BindCtx < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)a3);
    }
    CDummyUnknown::Release((CDummyUnknown *)v6);
  }
  return (unsigned int)BindCtx;
}
