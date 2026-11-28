/*
 * XREFs of ?AddRef@CPCSettingsFolder@@UEAAKXZ @ 0x180247E50
 * Callers:
 *     ?AddRef@CPCSettingsFolder@@W7EAAKXZ @ 0x18011AA60 (-AddRef@CPCSettingsFolder@@W7EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WBA@EAAKXZ @ 0x18011AA70 (-AddRef@CPCSettingsFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WBI@EAAKXZ @ 0x18011AA80 (-AddRef@CPCSettingsFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WCA@EAAKXZ @ 0x18011AA90 (-AddRef@CPCSettingsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WCI@EAAKXZ @ 0x18011AAA0 (-AddRef@CPCSettingsFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WDA@EAAKXZ @ 0x18011AAB0 (-AddRef@CPCSettingsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CPCSettingsFolder@@WFA@EAAKXZ @ 0x18011AAC0 (-AddRef@CPCSettingsFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPCSettingsFolder::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISequentialStream,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>::AddRef(this);
}
