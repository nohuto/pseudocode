/*
 * XREFs of ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x1800485CC
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800483E4 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18023F8D8 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x180305638 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180357AA8 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18042B3C4 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParams(
        struct IBindCtx *a1,
        const struct BINDCTX_PARAM *a2,
        unsigned int a3,
        struct IBindCtx **a4)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  HRESULT v8; // edi
  _DWORD *v9; // rbp
  __int64 v10; // r12
  LPBC v11; // r15
  _DWORD *v12; // rbx
  char *v13; // rax
  _DWORD *v14; // rax
  LPBC ppbc; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  v4 = a3;
  v5 = 0;
  ppbc = a1;
  v8 = 1;
  while ( v5 < v4 )
  {
    v9 = (_DWORD *)*((_QWORD *)a2 + 2 * v5 + 1);
    v10 = *((_QWORD *)a2 + 2 * v5);
    if ( a1 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
    }
    else
    {
      v8 = CreateBindCtx(0, &ppbc);
      if ( v8 < 0 )
        goto LABEL_17;
    }
    v11 = ppbc;
    v12 = 0LL;
    if ( v9 )
      goto LABEL_11;
    v13 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v13;
    if ( v13 )
    {
      *((_QWORD *)v13 + 4) = 0LL;
      *(_QWORD *)v13 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v13 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v13 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v13 + 6) = 1;
      *((_DWORD *)v13 + 14) = 0;
      *(GUID *)(v13 + 40) = GUID_NULL;
    }
    else
    {
      v12 = 0LL;
    }
    v14 = v12;
    v8 = v12 == 0LL ? 0x8007000E : 0;
    if ( !v12 )
      v14 = 0LL;
    v9 = v14;
    if ( v12 )
    {
LABEL_11:
      v8 = ((__int64 (__fastcall *)(LPBC, __int64, _DWORD *))v11->lpVtbl->RegisterObjectParam)(v11, v10, v9);
      if ( v12 )
      {
        if ( (int)--v12[6] <= 0 )
          CZeroInitNew::operator delete(v12);
      }
    }
    if ( v8 < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
    }
    else
    {
      a1 = ppbc;
      if ( !v5 )
      {
        *a4 = ppbc;
        goto LABEL_18;
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
LABEL_17:
    a1 = ppbc;
LABEL_18:
    v4 = a3;
    ++v5;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
    SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  return (unsigned int)v8;
}
