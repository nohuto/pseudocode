/*
 * XREFs of ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x1802E0FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802DD6E8 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DDC4C (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E54E8 (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802E9934 (-Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::GetNotesThumbnailForPenWorkspace(
        NotesManager *this,
        unsigned int *pDataSize,
        unsigned __int8 **ppData)
{
  NotesManager::PendingViewInfo **p_Mylast; // rbx
  unsigned int v8; // edi
  size_t Myend_low; // rbp
  unsigned __int8 *obj; // rsi
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+28h] [rbp-190h] BYREF
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace activity; // [rsp+40h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  if ( LOBYTE(this->m_changingFrameWrapper.ptr_) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "GetNotesThumbnailForPenWorkspace",
    (bool)ppData);
  activity.__vftable = (NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace_vtbl *)NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::`vftable';
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::StartActivity(&activity);
  *pDataSize = 0;
  *ppData = 0LL;
  p_Mylast = &this->m_pendingInfos._Mylast;
  AcquireSRWLockShared((PSRWLOCK)&this->m_pendingInfos._Mylast);
  if ( this->m_applicationName._pszStringData )
  {
    Myend_low = LODWORD(this->m_pendingInfos._Myend);
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(&memBuffer, (unsigned int)this->m_pendingInfos._Myend);
    obj = memBuffer.m_buffer._obj;
    if ( memBuffer.m_buffer._obj )
    {
      memcpy_0(memBuffer.m_buffer._obj, this->m_applicationName._pszStringData, Myend_low);
      *pDataSize = Myend_low;
      *ppData = obj;
      NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(&activity, *pDataSize, obj);
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xBB2u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147024882);
    }
    CoTaskMemFree(0LL);
  }
  else
  {
    v8 = 0;
  }
  if ( p_Mylast )
    ReleaseSRWLockShared((PSRWLOCK)p_Mylast);
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::~GetNotesThumbnailForPenWorkspace(&activity);
  return v8;
}
