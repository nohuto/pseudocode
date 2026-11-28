/*
 * XREFs of ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1800C43F0
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1800C42E0 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x180510D20 (-SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z.c)
 *     ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180510E40 (-SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z.c)
 * Callees:
 *     ?SetToTop@CMenuToolbarBase@@QEAAXH@Z @ 0x1800C44C4 (-SetToTop@CMenuToolbarBase@@QEAAXH@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x1800C464C (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::_AddToolbar(CMenuBand *this, struct CMenuToolbarBase *a2, int a3)
{
  const unsigned __int16 *v5; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  CMenuToolbarBase *v15; // rcx

  v5 = (const unsigned __int16 *)*((_QWORD *)this + 24);
  if ( v5 )
    CMenuToolbarBase::SetTheme(a2, v5);
  v7 = *((_DWORD *)this + 46);
  if ( v7 )
    *((_DWORD *)a2 + 8) = v7;
  (*(void (__fastcall **)(char *, char *))(*((_QWORD *)a2 + 1) + 24LL))((char *)a2 + 8, (char *)this + 104);
  v8 = *((_QWORD *)this + 22);
  v9 = 0;
  if ( !v8
    || (v9 = (*(__int64 (__fastcall **)(struct CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)a2 + 192LL))(
               a2,
               v8,
               0LL),
        v9 >= 0) )
  {
    v10 = 0x20000000;
    if ( (a3 & 0x20000000) != 0 )
    {
      v15 = (CMenuToolbarBase *)*((_QWORD *)this + 28);
      if ( v15 )
      {
        *((_QWORD *)this + 27) = v15;
        CMenuToolbarBase::SetToTop(v15, 1);
      }
      *((_QWORD *)this + 28) = a2;
      *((_DWORD *)a2 + 12) = v10 | *((_DWORD *)a2 + 12) & 0xEFFFFFFF;
    }
    else
    {
      v11 = *((_QWORD *)this + 27);
      if ( v11 )
      {
        *((_QWORD *)this + 28) = v11;
        *(_DWORD *)(v11 + 48) = *(_DWORD *)(v11 + 48) & 0xCFFFFFFF | 0x20000000;
      }
      *((_QWORD *)this + 27) = a2;
      CMenuToolbarBase::SetToTop(a2, 1);
    }
    v12 = *((_QWORD *)this + 27);
    v13 = *((_QWORD *)this + 28);
    if ( !v12 )
    {
      *((_QWORD *)this + 27) = v13;
      v12 = v13;
    }
    if ( !v13 )
      *((_QWORD *)this + 28) = v12;
  }
  return (unsigned int)v9;
}
