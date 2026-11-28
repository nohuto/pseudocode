/*
 * XREFs of ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C0710
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2D50 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIMultitaskingViewDragSource@@UISwitchItemThumbnailElement@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A24B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElem.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800D2AC8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::v_AddChildToArray(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *pElement,
        unsigned __int64 a3)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v3; // rbx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  unsigned __int64 celem; // rcx
  int v7; // esi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = pElement;
  if ( pElement )
  {
    AddRef = pElement->AddRef;
    if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::AddRef(pElement);
    else
      AddRef(pElement);
  }
  celem = this->_rgChildElements._celem;
  v7 = 0;
  v8 = 1LL;
  if ( celem )
    v8 = celem + 1;
  if ( v8 <= this->_rgChildElements._celemCapacity
    || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::_EnsureCapacity(
               &this->_rgChildElements,
               v8,
               a3),
        v7 >= 0) )
  {
    v9 = this->_rgChildElements._celem;
    if ( v9 )
      memmove(&this->_rgChildElements._parray[1], this->_rgChildElements._parray, 8 * v9);
    this->_rgChildElements._celem = v8;
    parray = this->_rgChildElements._parray;
    if ( parray )
    {
      parray->ptr_ = 0LL;
      if ( parray != (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&v12 )
      {
        parray->ptr_ = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    v3->Release(v3);
  return (unsigned int)v7;
}
