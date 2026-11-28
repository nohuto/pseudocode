/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18025E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180256828 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x180257D90 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18025D534 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x18025DC70 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x180260908 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261B80 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802792B0 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18027AF1C (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        SpatialDataReadWriteUtils *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  struct tagPOINT v12; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h]
  struct tagRECT v15; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v14 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"SetWindowSpatialData");
  v16[0] = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  NotesManagerTelemetry::SetWindowSpatialData::StartActivity((NotesManagerTelemetry::SetWindowSpatialData *)v16, a2, a3);
  v12 = 0LL;
  v13 = 0LL;
  v8 = SpatialDataReadWriteUtils::ReadSpatialData(a4, (const unsigned __int8 *)a3, &v12, &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v15.left = v12.x;
    v15.top = v12.y;
    v15.right = v12.x + v13.x;
    v15.bottom = v12.y + v13.y;
    anonymous_namespace_::ScaleEffectiveToRaw((int *)&v13, (int *)&v12, &v15);
    if ( !(unsigned int)NotesManager::_SetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 144),
                          a2,
                          (struct tagSIZE)v13,
                          v12)
      || (v8 = NotesManager::_StashPendingSizeAndPosition(
                 (NotesManager *)((char *)this - 144),
                 a2,
                 (const struct tagSIZE *)&v13,
                 &v12),
          v9 = v8,
          v8 >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
      v9 = 0;
      goto LABEL_8;
    }
    v10 = 2218LL;
  }
  else
  {
    v10 = 2210LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_8:
  NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData((NotesManagerTelemetry::SetWindowSpatialData *)v16);
  return v9;
}
