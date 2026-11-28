/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x18003B33C
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18003AFF0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x18003B250 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rbx
  char *v6; // rax
  unsigned int v7; // edi

  v3 = 0LL;
  if ( !a3 )
  {
    v6 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 4) = 0LL;
      *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v6 + 6) = 1;
      *((_DWORD *)v6 + 14) = 0;
      *(GUID *)(v6 + 40) = GUID_NULL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
    a3 = v3;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 72LL))(a1, a2, a3);
  if ( v3 )
  {
    if ( (int)--v3[6] <= 0 )
      operator delete(v3, 0x40uLL);
  }
  return v7;
}
