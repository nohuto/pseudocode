/*
 * XREFs of ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180096CA0
 * Callers:
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x1800946D0 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18009577C (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180096C20 (-ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803F62E8 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803F72F0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803F73C0 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803F7A00 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
    || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 65),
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
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v7 + 2);
      CZeroInitNew::operator delete(v7);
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
    v8,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
