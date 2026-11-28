/*
 * XREFs of BindCtx_AddObjectParam @ 0x18003AC38
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180027514 (BindCtx_RegisterObjectParam.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180038090 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x180062278 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     SHGetFileInfoW @ 0x1800A7578 (SHGetFileInfoW.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1801BCDC0 (BindCtx_CreateWithObjectParam_3.c)
 * Callees:
 *     ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x180027910 (-RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  struct IUnknown *v3; // rbx
  struct IUnknown *v4; // rsi
  __int64 (__fastcall *v7)(CThreadBindCtx *, unsigned __int16 *, struct IUnknown *); // rax
  unsigned int v8; // eax
  unsigned int v9; // edi
  char *v11; // rax

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
LABEL_2:
    v7 = *(__int64 (__fastcall **)(CThreadBindCtx *, unsigned __int16 *, struct IUnknown *))(*(_QWORD *)this + 72LL);
    if ( v7 == CThreadBindCtx::RegisterObjectParam )
      v8 = CThreadBindCtx::RegisterObjectParam(this, a2, v4);
    else
      v8 = v7(this, a2, v4);
    v9 = v8;
    if ( v3 )
    {
      if ( (int)--LODWORD(v3[3].lpVtbl) <= 0 )
        CZeroInitNew::operator delete(v3);
    }
    return v9;
  }
  v11 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (struct IUnknown *)v11;
  if ( v11 )
  {
    *((_QWORD *)v11 + 4) = 0LL;
    *(_QWORD *)v11 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v11 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v11 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v11 + 6) = 1;
    *((_DWORD *)v11 + 14) = 0;
    *(GUID *)(v11 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  v9 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = v3;
    goto LABEL_2;
  }
  return v9;
}
