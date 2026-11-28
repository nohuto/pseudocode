/*
 * XREFs of ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803AFBC8
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803AC580 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1803AF850 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x1803A4E88 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803ACC08 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CObservableItem::_TryRealizeItemsGroup(CObservableItem *this)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rsi
  struct IItemCollection *v8; // rcx
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h] BYREF
  struct IItemCollection *v12; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+68h] [rbp-18h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h] BYREF

  v1 = *((_QWORD *)this + 19);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  v3 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v1 + 72LL))(
         v1,
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v14);
  if ( v3 < 0 )
    goto LABEL_29;
  v12 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **))(*(_QWORD *)v14 + 24LL))(
         v14,
         0LL,
         0LL,
         0LL,
         0LL,
         &PKEY_Null,
         &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
         &v12);
  if ( v3 >= 0 )
  {
    v3 = CObservableItem::_ConfigureGroupCollectionImageManager(this, v12);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 20);
      if ( v4 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v4 + 24LL))(v4, 0LL, v12);
        goto LABEL_27;
      }
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(&v10);
      if ( v3 < 0 )
        goto LABEL_26;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v10 + 24LL))(v10, 0LL, v12);
      if ( v3 < 0 )
        goto LABEL_26;
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
             v10,
             &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
             &v11);
      if ( v3 < 0 )
      {
LABEL_21:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        if ( v3 >= 0 )
        {
          v6 = *((_QWORD *)this + 20);
          v7 = v10;
          if ( v6 != v10 )
          {
            if ( v10 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
              v6 = *((_QWORD *)this + 20);
            }
            v13 = v6;
            *((_QWORD *)this + 20) = v7;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
          }
        }
LABEL_26:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
        goto LABEL_27;
      }
      if ( *((_QWORD *)this + 22) )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
      }
      else
      {
        if ( *((_QWORD *)this + 23) )
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, 0LL);
        if ( v3 < 0 )
          goto LABEL_21;
        if ( !*((_QWORD *)this + 24) )
          goto LABEL_17;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, 1LL);
      }
      v3 = v5;
LABEL_17:
      if ( v3 >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
               v10,
               &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
               &v13);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, *((_QWORD *)this + 25));
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
      goto LABEL_21;
    }
  }
LABEL_27:
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  return (unsigned int)v3;
}
