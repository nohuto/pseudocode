/*
 * XREFs of ?_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804A9698
 * Callers:
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x1800643E8 (-_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationVie.c)
 *     ?FindBufferItem@CAppLayout@@UEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804A7D00 (-FindBufferItem@CAppLayout@@UEAAJPEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804A9A1C (-_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::_FindBufferItem(CAppLayout *this, IAppLayoutItem **ppBufferItem, unsigned int *piBuffer)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  IAppLayoutItem *ptr; // rcx
  int v9; // ebx
  IAppLayoutItem *v10; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+40h] [rbp+8h] BYREF

  if ( ppBufferItem )
    *ppBufferItem = 0LL;
  if ( piBuffer )
    *piBuffer = 0;
  v12.ptr_ = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( this->_rgItems._celem )
  {
    while ( 1 )
    {
      ptr = this->_rgItems._parray[v7].ptr_;
      if ( ptr->GetType(ptr) == ALIT_BUFFER )
        break;
      if ( ++v7 >= this->_rgItems._celem )
        goto LABEL_8;
    }
    v6 = v7;
    v9 = 0;
  }
  else
  {
LABEL_8:
    v9 = -2147319765;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  if ( v9 >= 0 )
  {
    if ( ppBufferItem )
    {
      v10 = this->_rgItems._parray[v6].ptr_;
      v9 = v10->QueryInterface(v10, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)ppBufferItem);
    }
    if ( v9 >= 0 && piBuffer )
      *piBuffer = v6;
  }
  return (unsigned int)v9;
}
