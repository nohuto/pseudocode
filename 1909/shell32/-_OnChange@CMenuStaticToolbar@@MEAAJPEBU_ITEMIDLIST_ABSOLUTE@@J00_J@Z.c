/*
 * XREFs of ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805270D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x18004DA90 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x180052690 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     SHHandleUpdateImage @ 0x1802590E0 (SHHandleUpdateImage.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x180513FF4 (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x180527EE0 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnChange(
        CMenuStaticToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        LPCITEMIDLIST pidlExtra)
{
  __int64 v5; // rax
  CMenuStaticToolbar *v6; // rbx
  unsigned int v8; // esi
  int updated; // edi

  v5 = *((_QWORD *)this - 29);
  v6 = (CMenuStaticToolbar *)((char *)this - 272);
  v8 = -2147467259;
  if ( v5 )
    ++*(_DWORD *)(v5 + 64);
  if ( a3 == 0x8000 )
  {
    v8 = 0;
    if ( !a4 )
    {
LABEL_11:
      CMenuStaticToolbar::v_Refresh(v6);
      goto LABEL_12;
    }
    updated = *(_DWORD *)((char *)a4 + 2);
    IEInvalidateImageList(this, a2);
    if ( pidlExtra )
    {
      updated = SHHandleUpdateImage(pidlExtra);
      if ( updated == -1 )
      {
        v8 = -2147467259;
        goto LABEL_12;
      }
    }
    else if ( updated == -1 )
    {
LABEL_10:
      CMenuStaticToolbar::v_UpdateIconSize(v6, -1, 1);
      goto LABEL_11;
    }
    if ( !(unsigned int)TBHasImage(*((HWND *)this - 32), updated) )
      goto LABEL_12;
    goto LABEL_10;
  }
LABEL_12:
  CMenuToolbarBase::Release(v6);
  return v8;
}
