/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18031CC60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x180317188 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18031BE38 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x18031C4C0 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x18031F0D0 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180320260 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180336C64 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1803388E4 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int viewId,
        unsigned int dataSize,
        unsigned __int8 *pData)
{
  HRESULT SpatialData; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT v11; // edx
  tagPOINT position; // [rsp+20h] [rbp-E0h] BYREF
  tagSIZE size; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  tagRECT rect; // [rsp+38h] [rbp-C8h] BYREF
  NotesManagerTelemetry::SetWindowSpatialData activity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  v15 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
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
  v9 = SpatialData;
  if ( SpatialData >= 0 )
  {
    rect.left = position.x;
    rect.top = position.y;
    rect.right = position.x + size.cx;
    rect.bottom = position.y + size.cy;
    anonymous_namespace_::ScaleEffectiveToRaw(&size, &position, &rect);
    if ( !NotesManager::_SetViewSizeAndPosition((NotesManager *)((char *)this - 152), viewId, size, position)
      || (SpatialData = NotesManager::_StashPendingSizeAndPosition(
                          (NotesManager *)((char *)this - 152),
                          viewId,
                          &size,
                          &position),
          v9 = SpatialData,
          SpatialData >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v11);
      v9 = 0;
      goto LABEL_8;
    }
    v10 = 2218;
  }
  else
  {
    v10 = 2210;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    SpatialData);
LABEL_8:
  NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData(&activity);
  return v9;
}
