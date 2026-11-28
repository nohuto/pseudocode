/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x180047604
 * Callers:
 *     ??0InkWorkspaceHostedAppsManager@@QEAA@XZ @ 0x18002AA00 (--0InkWorkspaceHostedAppsManager@@QEAA@XZ.c)
 *     ??0GamingOverlayExperienceManager@@QEAA@XZ @ 0x18002CFA0 (--0GamingOverlayExperienceManager@@QEAA@XZ.c)
 *     ??$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18024A028 (--$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_List_buy@U-$pair@$$CB_.c)
 *     ??$_Buynode@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@PEAX@1@PEAU21@0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@Z @ 0x180309F30 (--$_Buynode@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV-$ComPtr@UIWICB.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>::_Buynode0(
        std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >> > *this,
        std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *_Next,
        std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *_Prev)
{
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *result; // rax

  result = (std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *)operator new(0x38uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !_Next )
  {
    _Next = result;
    _Prev = result;
  }
  result->_Next = _Next;
  result->_Prev = _Prev;
  return result;
}
