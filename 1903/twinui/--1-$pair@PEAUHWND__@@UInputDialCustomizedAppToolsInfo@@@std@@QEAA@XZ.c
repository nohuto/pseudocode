/*
 * XREFs of ??1?$pair@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@QEAA@XZ @ 0x18028EA64
 * Callers:
 *     _std::map_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$1 @ 0x18028F8EE (_std--map_HWND_____InputDialCustomizedAppToolsInfo_std--less_HWND______std--allocat_ea_18028F8EE.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<HWND__ *,InputDialCustomizedAppToolsInfo>::~pair<HWND__ *,InputDialCustomizedAppToolsInfo>(
        std::pair<HWND__ *,InputDialCustomizedAppToolsInfo> *this)
{
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&this->second);
}
