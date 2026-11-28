/*
 * XREFs of ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x1802E0010
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DC510 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802DC6F8 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCC5C (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E4548 (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802E8994 (-Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::GetNotesThumbnailForPenWorkspace(
        NotesManager *this,
        unsigned int *a2,
        unsigned __int8 **a3)
{
  RTL_SRWLOCK *v7; // rbx
  unsigned int v8; // edi
  size_t v9; // rbp
  unsigned __int8 *v10; // rsi
  _BYTE v11[8]; // [rsp+28h] [rbp-190h] BYREF
  void *v12; // [rsp+30h] [rbp-188h]
  _QWORD v13[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  if ( *((_BYTE *)this + 536) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"GetNotesThumbnailForPenWorkspace");
  v13[0] = &NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::`vftable';
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::StartActivity((NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)v13);
  *a2 = 0;
  *a3 = 0LL;
  v7 = (RTL_SRWLOCK *)((char *)this + 440);
  AcquireSRWLockShared((PSRWLOCK)this + 55);
  if ( *((_QWORD *)this + 57) )
  {
    v9 = *((unsigned int *)this + 112);
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(
      (SpatialDataReadWriteUtils::CoMemoryBuffer *)v11,
      *((_DWORD *)this + 112));
    v10 = (unsigned __int8 *)v12;
    if ( v12 )
    {
      memcpy_0(v12, *((const void **)this + 57), v9);
      *a2 = v9;
      *a3 = v10;
      NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(
        (NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)v13,
        *a2,
        v10);
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB2,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
    }
    CoTaskMemFree(0LL);
  }
  else
  {
    v8 = 0;
  }
  if ( v7 )
    ReleaseSRWLockShared(v7);
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::~GetNotesThumbnailForPenWorkspace((NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)v13);
  return v8;
}
