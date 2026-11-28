/*
 * XREFs of ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18008AB70
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180089054 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18008AAF0 (-ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18008AFA8 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x180419B54 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18041ABF0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18041ACC0 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18041B360 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x18005A720 (SHCreateItemFromParsingName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::EnsureHomeAndDestList(CProperTreeHost *this)
{
  void **v1; // rbx
  HRESULT v4; // ebx
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)((char *)this + 520);
  if ( *((_QWORD *)this + 65)
    || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 65),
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
      *((_QWORD *)v5 + 2) = 0LL;
      v5[6] = 0;
      *(_QWORD *)v5 = &CAutoDestItemsList::`vftable';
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
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v7 + 2);
      CZeroInitNew::operator delete(v7, (const struct std::nothrow_t *)0x20);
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
    (unsigned int)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4,
    v9);
  return (unsigned int)v4;
}
