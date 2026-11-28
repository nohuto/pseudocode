/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802C66A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C0764 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1802C5808 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x1802C5E78 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x1802C8D10 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C9F94 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E0EC4 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E2B30 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int a2,
        unsigned int a3,
        SpatialDataReadWriteUtils *a4)
{
  int v8; // eax
  int v9; // ebx
  struct tagPOINT v11; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v12; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h]
  struct tagRECT v14; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v13 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"SetWindowSpatialData");
  v15[0] = &NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  NotesManagerTelemetry::SetWindowSpatialData::StartActivity((NotesManagerTelemetry::SetWindowSpatialData *)v15, a2, a3);
  v11 = 0LL;
  v12 = 0LL;
  v8 = SpatialDataReadWriteUtils::ReadSpatialData(a4, (const unsigned __int8 *)a3, &v11, &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14.left = v11.x;
    v14.top = v11.y;
    v14.right = v11.x + v12.x;
    v14.bottom = v11.y + v12.y;
    anonymous_namespace_::ScaleEffectiveToRaw((int *)&v12, (int *)&v11, &v14);
    if ( !(unsigned int)NotesManager::_SetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 136),
                          a2,
                          (struct tagSIZE)v12,
                          v11)
      || (v9 = NotesManager::_StashPendingSizeAndPosition(
                 (NotesManager *)((char *)this - 136),
                 a2,
                 (const struct tagSIZE *)&v12,
                 &v11),
          v9 >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
      v9 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8AA,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v8);
  }
  NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData((NotesManagerTelemetry::SetWindowSpatialData *)v15);
  return (unsigned int)v9;
}
