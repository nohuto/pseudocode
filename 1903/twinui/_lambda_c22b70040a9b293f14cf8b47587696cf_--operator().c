/*
 * XREFs of _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x18019A220
 * Callers:
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180199A50 (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x180199B3C (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_c22b70040a9b293f14cf8b47587696cf_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *v3; // rdi
  std::_List_buy<ViewSizePair> *v4; // rcx
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *v5; // rdx
  __int64 v6; // rax
  ViewSizePair _V0; // [rsp+28h] [rbp-20h] BYREF

  _V0.view.ptr_ = *(IApplicationView **)a1[1];
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&_V0);
  _V0.size = *(tagSIZE *)a1[2];
  v2 = *a1;
  v3 = *(std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> **)(v2 + 152);
  v5 = std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(
         v4,
         v3,
         v3->_Prev,
         (std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> *)&_V0);
  v6 = *(_QWORD *)(v2 + 160);
  if ( v6 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(v2 + 160) = v6 + 1;
  v3->_Prev = v5;
  v5->_Prev->_Next = v5;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&_V0);
}
