/*
 * XREFs of ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802C3360
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFF4C (--1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x1802C5F00 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z @ 0x1802C7354 (-StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x1802D943C (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802DC598 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::GetWindowSpatialData(NotesManager *this, unsigned int a2, LONG *a3, LPVOID *a4)
{
  void *v8; // rsi
  int ViewSizeAndPosition; // eax
  unsigned int v10; // ebx
  struct SpatialDataReadWriteUtils::CoMemoryBuffer *v11; // r9
  int v12; // eax
  struct tagPOINT v14; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v15; // [rsp+28h] [rbp-D8h] BYREF
  struct tagSIZE v16; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  struct tagPOINT v19; // [rsp+48h] [rbp-B8h] BYREF
  LONG v20; // [rsp+50h] [rbp-B0h]
  LONG v21; // [rsp+54h] [rbp-ACh]
  _QWORD v22[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v18 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"GetWindowSpatialData");
  v22[0] = &NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  NotesManagerTraceLogging::GetWindowSpatialData::StartActivity(
    (NotesManagerTraceLogging::GetWindowSpatialData *)v22,
    a2);
  v8 = 0LL;
  *a4 = 0LL;
  *a3 = 0;
  v14 = 0LL;
  v15 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 136),
                          a2,
                          (struct tagSIZE *)&v14,
                          &v15);
  v10 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    v19 = v15;
    v20 = v15.x + v14.x;
    v21 = v15.y + v14.y;
    anonymous_namespace_::ScaleRawToEffective(&v14, &v15, &v19);
    v16.cx = 0;
    pv = 0LL;
    v12 = SpatialDataReadWriteUtils::WriteSpatialData((SpatialDataReadWriteUtils *)&v15, &v14, &v16, v11);
    v10 = v12;
    if ( v12 >= 0 )
    {
      *a3 = v16.cx;
      *a4 = pv;
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v22);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x899,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
      v8 = pv;
    }
    CoTaskMemFree(v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x893,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewSizeAndPosition);
  }
  NotesManagerTraceLogging::GetWindowSpatialData::~GetWindowSpatialData((NotesManagerTraceLogging::GetWindowSpatialData *)v22);
  return v10;
}
