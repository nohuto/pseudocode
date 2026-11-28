/*
 * XREFs of ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1802E1530
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDCA4 (--1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x1802E40A0 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z @ 0x1802E56E4 (-StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x1802F9974 (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FCA68 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::GetWindowSpatialData(
        NotesManager *this,
        unsigned int viewId,
        unsigned int *pDataSize,
        unsigned __int8 **ppData)
{
  unsigned __int8 *obj; // rbx
  HRESULT ViewSizeAndPosition; // eax
  unsigned int v11; // edi
  HRESULT v12; // eax
  HRESULT v13; // edx
  tagSIZE size; // [rsp+20h] [rbp-E0h] BYREF
  tagPOINT position; // [rsp+28h] [rbp-D8h] BYREF
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  tagRECT rect; // [rsp+48h] [rbp-B8h] BYREF
  NotesManagerTraceLogging::GetWindowSpatialData activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v17 = -2LL;
  obj = 0LL;
  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "GetWindowSpatialData",
    (bool)pDataSize);
  activity.__vftable = (NotesManagerTraceLogging::GetWindowSpatialData_vtbl *)NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  NotesManagerTraceLogging::GetWindowSpatialData::StartActivity(&activity, viewId);
  *ppData = 0LL;
  *pDataSize = 0;
  size = 0LL;
  position = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 136),
                          viewId,
                          &size,
                          &position);
  v11 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    rect.left = position.x;
    rect.top = position.y;
    rect.right = position.x + size.cx;
    rect.bottom = position.y + size.cy;
    anonymous_namespace_::ScaleRawToEffective(&size, &position, &rect);
    memBuffer.m_bufferSize = 0;
    memBuffer.m_buffer._obj = 0LL;
    v12 = SpatialDataReadWriteUtils::WriteSpatialData(&position, &size, &memBuffer);
    v11 = v12;
    if ( v12 >= 0 )
    {
      *pDataSize = memBuffer.m_bufferSize;
      *ppData = memBuffer.m_buffer._obj;
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v13);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x933u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v12);
      obj = memBuffer.m_buffer._obj;
    }
    CoTaskMemFree(obj);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x92Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewSizeAndPosition);
  }
  NotesManagerTraceLogging::GetWindowSpatialData::~GetWindowSpatialData(&activity);
  return v11;
}
