/*
 * XREFs of ??$_Buynode@AEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AEAUEventRegistrationToken@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@1@AEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AEAUEventRegistrationToken@@@Z @ 0x180255D70
 * Callers:
 *     wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___ @ 0x180255C2C (wil--ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@XZ @ 0x180271974 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> &,EventRegistrationToken &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  void *v8; // [rsp+48h] [rbp+10h]

  v5 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode0(a1);
  v6 = v5;
  v8 = (void *)v5;
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    *(_QWORD *)(v5 + 32) = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(v5 + 32));
    *(_QWORD *)(v6 + 40) = *a3;
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v6;
}
