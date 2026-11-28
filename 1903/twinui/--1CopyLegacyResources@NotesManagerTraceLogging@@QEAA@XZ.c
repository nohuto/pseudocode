/*
 * XREFs of ??1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDAEC
 * Callers:
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802FA190 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 *     _NotesManager::_CopyLegacyResources_::_1_::dtor$0 @ 0x1802FA4D1 (_NotesManager--_CopyLegacyResources_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002BF6C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::CopyLegacyResources::~CopyLegacyResources(
        NotesManagerTraceLogging::CopyLegacyResources *this)
{
  this->__vftable = (NotesManagerTraceLogging::CopyLegacyResources_vtbl *)NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
