/*
 * XREFs of ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800A57C0
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x1800A5240 (-SetValue@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18002348C (ImageList_Destroy.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1800A5380 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800A587C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::v_SetValue(CIconListControl *this, IUnknown *punk)
{
  IUnknown **v2; // r14
  __int64 v4; // rcx
  struct _DPA *v6; // rcx
  struct _IMAGELIST *v7; // rsi
  DWORD LastError; // ebx

  v2 = (IUnknown **)((char *)this + 368);
  v4 = *((_QWORD *)this + 46);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 98) = 0;
  v6 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  v7 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v7 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v7);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 43) = 0LL;
  IUnknown_Set(v2, punk);
  CIconListControl::CalculateSize(this);
  CIconListControl::LoadImagelists(this);
  return 0LL;
}
