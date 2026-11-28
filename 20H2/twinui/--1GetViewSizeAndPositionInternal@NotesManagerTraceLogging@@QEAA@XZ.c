/*
 * XREFs of ??1GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0E5C
 * Callers:
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802CB690 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     _NotesManager::_GetViewSizeAndPosition_::_1_::dtor$0_0 @ 0x1802CB88E (_NotesManager--_GetViewSizeAndPosition_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A60C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::GetViewSizeAndPositionInternal::~GetViewSizeAndPositionInternal(
        NotesManagerTraceLogging::GetViewSizeAndPositionInternal *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::GetViewSizeAndPositionInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
