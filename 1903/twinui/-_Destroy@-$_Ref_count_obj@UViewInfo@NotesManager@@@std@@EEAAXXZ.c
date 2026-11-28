/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UViewInfo@NotesManager@@@std@@EEAAXXZ @ 0x1802FAA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::_Ref_count_obj<NotesManager::ViewInfo>::_Destroy(
        std::_Ref_count_obj<NotesManager::ViewInfo> *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_Storage._Pad[32]);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_Storage._Pad[24]);
}
