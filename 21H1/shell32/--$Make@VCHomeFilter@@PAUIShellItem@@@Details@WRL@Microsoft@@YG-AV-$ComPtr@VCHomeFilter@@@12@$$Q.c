/*
 * XREFs of ??$Make@VCHomeFilter@@PAUIShellItem@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCHomeFilter@@@12@$$QAPAUIShellItem@@@Z @ 0x698B0174
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AAEJXZ @ 0x698AFDB4 (-_AppendHomeRoot@CProperTreeHost@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698AFF50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(int *a1, int *a2)
{
  _DWORD *v4; // esi
  int v5; // eax
  void *v6; // ecx
  int v8; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v4 = operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *a2;
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v8 = *a2;
    v4[2] = 1;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellItemFilter>::`vftable';
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      v5 = v8;
    }
    *v4 = &CHomeFilter::`vftable';
    v4[3] = v5;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v4 + 3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(*a1);
    *a1 = (int)v4;
  }
  return a1;
}
