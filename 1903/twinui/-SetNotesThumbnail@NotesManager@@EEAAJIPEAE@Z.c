/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802E42F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802DD6E8 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE428 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DEBC0 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x1802E12E4 (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802E70B0 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802E885C (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802FD98C (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802FF0F8 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::SetNotesThumbnail(NotesManager *this, unsigned int dataSize, unsigned __int8 *pData)
{
  size_t v4; // r14
  unsigned int v7; // edx
  int ThumbnailDataType; // r15d
  unsigned int v9; // ebx
  unsigned __int8 *obj; // rdi
  char v11; // di
  HRESULT v12; // edx
  HRESULT v13; // eax
  HRESULT v14; // eax
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h]
  NotesManagerTelemetry::SetNotesThumbnail activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  v16 = -2LL;
  v4 = dataSize;
  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SetNotesThumbnail",
    (bool)pData);
  activity.__vftable = (NotesManagerTelemetry::SetNotesThumbnail_vtbl *)NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity(&activity, v4, pData);
  if ( (_DWORD)v4 )
  {
    ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType(pData, v4);
    if ( ThumbnailDataType != 2 )
    {
      SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(&memBuffer, v4);
      obj = memBuffer.m_buffer._obj;
      if ( memBuffer.m_buffer._obj )
      {
        memcpy_0(memBuffer.m_buffer._obj, pData, v4);
        v11 = 0;
        AcquireSRWLockExclusive((PSRWLOCK)&this->m_pendingInfos._Mylast);
        if ( ThumbnailDataType )
        {
          SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(
            (SpatialDataReadWriteUtils::CoMemoryBuffer *)&this->m_applicationName._cchStringData,
            &memBuffer);
          v11 = 1;
        }
        else
        {
          SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(
            (SpatialDataReadWriteUtils::CoMemoryBuffer *)&this->m_pendingInfos._Myend,
            &memBuffer);
        }
        if ( this != (NotesManager *)-440LL )
          ReleaseSRWLockExclusive((PSRWLOCK)&this->m_pendingInfos._Mylast);
        if ( v11 )
        {
          AcquireSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
          LOBYTE(this->m_closeTypeDetectionLock.m_SRWLock.Ptr) = 0;
          if ( this != (NotesManager *)-480LL )
            ReleaseSRWLockExclusive(&this->m_pendingInfosLock.m_SRWLock);
        }
        if ( ThumbnailDataType )
          goto LABEL_23;
        v13 = NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)((char *)this - 136));
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xB98u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v13);
        v14 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)((char *)this - 136), v4, pData);
        v9 = v14;
        if ( v14 >= 0 )
        {
LABEL_23:
          wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &activity,
            v12);
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB99u,
            "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v14);
        }
        obj = memBuffer.m_buffer._obj;
      }
      else
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xB7Du,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          -2147024882);
      }
      CoTaskMemFree(obj);
      goto LABEL_26;
    }
    v7 = 2938;
  }
  else
  {
    v7 = 2935;
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2147024809);
LABEL_26:
  NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail(&activity);
  return v9;
}
