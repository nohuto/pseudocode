/*
 * XREFs of ??$_Buynode@U?$pair@PEAUHWND__@@I@std@@@?$_Tree_buy@U?$pair@QEAUHWND__@@I@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@$$QEAU?$pair@PEAUHWND__@@I@1@@Z @ 0x1801FC0F0
 * Callers:
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x1802010C8 (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@XZ @ 0x180271974 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<HWND__ * const,unsigned int>>::_Buynode<std::pair<HWND__ *,unsigned int>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    *(_QWORD *)(result + 32) = *(_QWORD *)a2;
    *(_DWORD *)(result + 40) = *(_DWORD *)(a2 + 8);
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
