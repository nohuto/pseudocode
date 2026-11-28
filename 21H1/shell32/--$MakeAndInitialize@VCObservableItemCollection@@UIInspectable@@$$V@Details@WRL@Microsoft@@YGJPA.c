/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@@Z @ 0x69BC62E6
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UAGJPAPAUIInspectable@@@Z @ 0x69BC8070 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UAGJ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CObservableItemCollection@@QAE@XZ @ 0x69BC7293 (--0CObservableItemCollection@@QAE@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z @ 0x69CBEF29 (-GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IInspectable,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // edi
  CObservableItemCollection *v4; // eax
  _DWORD **v5; // esi
  struct INotificationDispatcher **v7; // [esp+0h] [ebp-28h]
  void *v8; // [esp+14h] [ebp-14h] BYREF
  void *v9[3]; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  *this = 0;
  v10 = 0;
  v2 = operator new(0xC4u);
  v8 = v2;
  v9[0] = v2;
  if ( v2 )
  {
    v4 = CObservableItemCollection::CObservableItemCollection((CObservableItemCollection *)v2);
    v9[0] = 0;
    LOBYTE(v10) = 2;
    Microsoft::WRL::ComPtr<IUnknown>::Attach(v9, (int)v4);
    v5 = (_DWORD **)v9[0];
    v8 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9[0] + 48);
    v3 = CNotificationDispatcher::GetForCurrentThread(v7);
    if ( v3 >= 0 )
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
             **v5,
             v5,
             &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             this);
    LOBYTE(v10) = 0;
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)v9);
  }
  else
  {
    v3 = -2147024882;
  }
  v10 = -1;
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v8);
  return v3;
}
