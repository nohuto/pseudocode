/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18031C750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x18031654C (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x180317110 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x18031785C (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x18031974C (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x18031EDF0 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180320260 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1803332BC (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1803349A0 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::SetNotesThumbnail(NotesManager *this, unsigned int dataSize, unsigned __int8 *pData)
{
  size_t v4; // r14
  unsigned int v6; // edx
  NotesThumbnalType ThumbnailDataType; // r15d
  unsigned int v8; // ebx
  unsigned __int8 *obj; // rdi
  char v10; // di
  HRESULT v11; // edx
  HRESULT v12; // eax
  HRESULT v13; // eax
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+20h] [rbp-E0h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  NotesManagerTelemetry::SetNotesThumbnail activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  v17 = -2LL;
  v4 = dataSize;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SetNotesThumbnail",
    (bool)pData);
  activity.__vftable = (NotesManagerTelemetry::SetNotesThumbnail_vtbl *)NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity(&activity, v4, pData);
  if ( !(_DWORD)v4 )
  {
    v6 = 2703;
LABEL_5:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024809);
    goto LABEL_24;
  }
  ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType(pData, v4);
  if ( ThumbnailDataType == DefaultSwitchOrCrossfade )
  {
    v6 = 2706;
    goto LABEL_5;
  }
  SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(&memBuffer, v4);
  obj = memBuffer.m_buffer._obj;
  if ( memBuffer.m_buffer._obj )
  {
    memcpy_0(memBuffer.m_buffer._obj, pData, v4);
    v10 = 0;
    writeLock._psrwLock = (CSRWLock *)&this->m_closingViewInfos._Myend;
    AcquireSRWLockExclusive((PSRWLOCK)&this->m_closingViewInfos._Myend);
    if ( ThumbnailDataType )
    {
      SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(
        (SpatialDataReadWriteUtils::CoMemoryBuffer *)&this->m_pendingInfos._Myend,
        &memBuffer);
      v10 = 1;
    }
    else
    {
      SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(
        (SpatialDataReadWriteUtils::CoMemoryBuffer *)&this->m_pendingInfos,
        &memBuffer);
    }
    if ( this != (NotesManager *)-408LL )
      ReleaseSRWLockExclusive((PSRWLOCK)&this->m_closingViewInfos._Myend);
    if ( v10 )
    {
      writeLock._psrwLock = (CSRWLock *)&this->m_applicationName._cchStringData;
      AcquireSRWLockExclusive((PSRWLOCK)&this->m_applicationName._cchStringData);
      *(_BYTE *)&this->m_pendingInfosLock.m_SRWLock.0 = 0;
      if ( this != (NotesManager *)-448LL )
        ReleaseSRWLockExclusive((PSRWLOCK)&this->m_applicationName._cchStringData);
    }
    if ( ThumbnailDataType )
      goto LABEL_21;
    v12 = NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)((char *)this - 152));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xAB0u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v12);
    v13 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)((char *)this - 152), v4, pData);
    v8 = v13;
    if ( v13 >= 0 )
    {
LABEL_21:
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v11);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xAB1u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v13);
    }
    obj = memBuffer.m_buffer._obj;
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA95u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
  }
  memBuffer.m_buffer._obj = 0LL;
  CoTaskMemFree(obj);
LABEL_24:
  NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail(&activity);
  return v8;
}
