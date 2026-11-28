/*
 * XREFs of ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800B23F0
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18007F910 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800B1928 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1800B2370 (-ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803F5EBC (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803F6EC0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803F6F90 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803F75D0 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::EnsureHomeAndDestList(CProperTreeHost *this)
{
  void **v1; // rbx
  HRESULT v4; // ebx
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)((char *)this + 520);
  if ( *((_QWORD *)this + 65)
    || (Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 65),
        v4 = SHCreateItemFromParsingName(
               L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}",
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v1),
        v4 >= 0) )
  {
    if ( *((_QWORD *)this + 66) )
      return 0LL;
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      v5[2] = 0;
      *(_QWORD *)v5 = &CAutoDestItemsList::`vftable';
      *((_QWORD *)v5 + 2) = 0LL;
      v5[6] = 0;
      v5[7] = 50;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = (__int64 *)*((_QWORD *)this + 66);
    *((_QWORD *)this + 66) = 0LL;
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(v7 + 2);
      operator delete(v7, 0x20uLL);
    }
    *((_QWORD *)this + 66) = v6;
    if ( v6 )
      return 0LL;
    v4 = -2147024882;
    v8 = 545LL;
  }
  else
  {
    v8 = 538LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
