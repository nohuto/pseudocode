/*
 * XREFs of ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb___::Run @ 0x1802F2DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BA848 (-InternalRelease@-$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1800CF4C0 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 */

unsigned int __fastcall ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb___::Run(__int64 a1)
{
  SwitchItemFilteredCollection *v1; // rax
  Microsoft::WRL::ComPtr<SwitchItemFilteredCollection> v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(SwitchItemFilteredCollection **)(*(_QWORD *)(a1 + 16) + 16LL);
  v3.ptr_ = v1;
  if ( v1 )
  {
    _InterlockedIncrement(&v1->refcount_);
    SwitchItemFilteredCollection::_ApplyFilterToItem(v3.ptr_, *(IAppLayoutItem **)(a1 + 24), 0);
  }
  return Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalRelease(&v3);
}
