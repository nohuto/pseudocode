/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x180057FCC
 * Callers:
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180057EF0 (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800594E0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rbx
  _DWORD *v4; // rsi
  char *v7; // rax
  unsigned int v8; // edi

  v3 = 0LL;
  v4 = a3;
  if ( a3 )
  {
LABEL_6:
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 72LL))(a1, a2, v4);
    if ( v3 )
    {
      if ( (int)--v3[6] <= 0 )
        CZeroInitNew::operator delete(v3);
    }
    return v8;
  }
  v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 4) = 0LL;
    *(_QWORD *)v7 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v7 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v7 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v7 + 6) = 1;
    *((_DWORD *)v7 + 14) = 0;
    *(GUID *)(v7 + 40) = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  v8 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = v3;
    goto LABEL_6;
  }
  return v8;
}
