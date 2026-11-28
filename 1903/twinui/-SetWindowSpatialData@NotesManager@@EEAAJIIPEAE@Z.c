/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802E4870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE4AC (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1802E3978 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x1802E4018 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x1802E7408 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802E885C (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1803014EC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180303158 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int viewId,
        unsigned int dataSize,
        unsigned __int8 *pData)
{
  HRESULT SpatialData; // eax
  int v10; // ebx
  HRESULT v11; // edx
  tagPOINT position; // [rsp+20h] [rbp-E0h] BYREF
  tagSIZE size; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h]
  tagRECT rect; // [rsp+38h] [rbp-C8h] BYREF
  NotesManagerTelemetry::SetWindowSpatialData activity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  v14 = -2LL;
  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SetWindowSpatialData",
    dataSize);
  activity.__vftable = (NotesManagerTelemetry::SetWindowSpatialData_vtbl *)NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  NotesManagerTelemetry::SetWindowSpatialData::StartActivity(&activity, viewId, dataSize);
  position = 0LL;
  size = 0LL;
  SpatialData = SpatialDataReadWriteUtils::ReadSpatialData(
                  pData,
                  dataSize,
                  (SpatialDataReadWriteUtils::SpatialDataV1 **)&position,
                  (SpatialDataReadWriteUtils::SpatialDataV1 **)&size);
  v10 = SpatialData;
  if ( SpatialData >= 0 )
  {
    rect.left = position.x;
    rect.top = position.y;
    rect.right = position.x + size.cx;
    rect.bottom = position.y + size.cy;
    anonymous_namespace_::ScaleEffectiveToRaw(&size, &position, &rect);
    if ( !NotesManager::_SetViewSizeAndPosition((NotesManager *)((char *)this - 136), viewId, size, position)
      || (v10 = NotesManager::_StashPendingSizeAndPosition(
                  (NotesManager *)((char *)this - 136),
                  viewId,
                  &size,
                  &position),
          v10 >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v11);
      v10 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x949u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      SpatialData);
  }
  NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData(&activity);
  return (unsigned int)v10;
}
