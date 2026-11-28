/*
 * XREFs of ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FFFC
 * Callers:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004F8AC (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180157310 (-_Destroy@-$_Ref_count_obj@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_1_::dtor$6 @ 0x1802B1D3A (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$18 @ 0x1802B9FD3 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$18.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager(
        Microsoft::Diagnostics::HttpSessionManager *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::~_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>(this);
}
