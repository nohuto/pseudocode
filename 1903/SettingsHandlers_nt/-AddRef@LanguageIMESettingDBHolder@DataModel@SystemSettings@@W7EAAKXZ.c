/*
 * XREFs of ?AddRef@LanguageIMESettingDBHolder@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800A2950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int>>::AddRef(a1 - 8);
}
