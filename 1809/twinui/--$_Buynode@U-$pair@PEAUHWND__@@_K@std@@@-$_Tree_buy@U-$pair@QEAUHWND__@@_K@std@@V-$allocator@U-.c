/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHWND__@@_K@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@_K@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@_K@1@@Z @ 0x18025A1C0
 * Callers:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x18025ADC4 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@XZ @ 0x180117C28 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<HWND__ * const,unsigned __int64>>::_Buynode<std::pair<HWND__ *,unsigned __int64>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  result[4] = *a2;
  result[5] = a2[1];
  return result;
}
