/*
 * XREFs of ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800555F4
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180055674 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::clear((char *)this + 1984);
}
