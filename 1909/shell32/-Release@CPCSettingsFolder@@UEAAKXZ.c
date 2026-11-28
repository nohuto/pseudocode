/*
 * XREFs of ?Release@CPCSettingsFolder@@UEAAKXZ @ 0x18024A060
 * Callers:
 *     ?Release@CPCSettingsFolder@@W7EAAKXZ @ 0x18011ACC0 (-Release@CPCSettingsFolder@@W7EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WBA@EAAKXZ @ 0x18011ACD0 (-Release@CPCSettingsFolder@@WBA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WBI@EAAKXZ @ 0x18011ACE0 (-Release@CPCSettingsFolder@@WBI@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WCA@EAAKXZ @ 0x18011ACF0 (-Release@CPCSettingsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WCI@EAAKXZ @ 0x18011AD00 (-Release@CPCSettingsFolder@@WCI@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WDA@EAAKXZ @ 0x18011AD10 (-Release@CPCSettingsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CPCSettingsFolder@@WFA@EAAKXZ @ 0x18011AD20 (-Release@CPCSettingsFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPCSettingsFolder::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IPersistPropertyBag,IContextMenuCB,Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IThumbnailHandlerFactory,CWRLObjectWithSite>::Release(
           this,
           a2);
}
