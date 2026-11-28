/*
 * XREFs of ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x18005BF08
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18005BD0C (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18026B7AC (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18033E058 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803908C4 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18044EBCC (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParams(
        struct IBindCtx *a1,
        const struct BINDCTX_PARAM *a2,
        unsigned int a3,
        struct IBindCtx **a4)
{
  unsigned int v5; // ebp
  HRESULT v8; // edi
  _DWORD *v9; // rbx
  __int64 v10; // r15
  LPBC v11; // rdi
  _DWORD *v12; // rsi
  char *v13; // rax
  LPBC ppbc; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  v5 = 0;
  ppbc = a1;
  v8 = 1;
  while ( v5 < a3 )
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
        goto LABEL_15;
    }
    v11 = ppbc;
    v12 = 0LL;
    if ( !v9 )
    {
      v13 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v13;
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
        v9 = 0LL;
      }
      v12 = v9;
      if ( !v9 )
      {
        v8 = -2147024882;
LABEL_25:
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
        goto LABEL_15;
      }
    }
    v8 = ((__int64 (__fastcall *)(LPBC, __int64, _DWORD *))v11->lpVtbl->RegisterObjectParam)(v11, v10, v9);
    if ( v12 )
    {
      if ( (int)--v12[6] <= 0 )
        CZeroInitNew::operator delete(v12, (const struct std::nothrow_t *)0x40);
    }
    if ( v8 < 0 )
      goto LABEL_25;
    a1 = ppbc;
    if ( !v5 )
    {
      *a4 = ppbc;
      goto LABEL_16;
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
LABEL_15:
    a1 = ppbc;
LABEL_16:
    ++v5;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
    SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  return (unsigned int)v8;
}
