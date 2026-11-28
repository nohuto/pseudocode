/*
 * XREFs of ?GetIids@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18020E140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetIids(__int64 this, _DWORD *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::GetIids(
           this,
           a2,
           a3);
}
