/*
 * XREFs of ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x1802C2E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802BF958 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802BFEF4 (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802C7190 (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802CAEA4 (-Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::GetNotesThumbnailForPenWorkspace(
        NotesManager *this,
        unsigned int *a2,
        unsigned __int8 **a3)
{
  unsigned int v6; // edi
  size_t v7; // rsi
  unsigned __int8 *v8; // rdi
  _BYTE v10[8]; // [rsp+28h] [rbp-190h] BYREF
  void *v11; // [rsp+30h] [rbp-188h]
  _QWORD v12[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"GetNotesThumbnailForPenWorkspace");
  v12[0] = &NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::`vftable';
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::StartActivity((NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)v12);
  *a2 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 51);
  if ( *((_QWORD *)this + 53) )
  {
    v7 = *((unsigned int *)this + 104);
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(
      (SpatialDataReadWriteUtils::CoMemoryBuffer *)v10,
      *((_DWORD *)this + 104));
    v8 = (unsigned __int8 *)v11;
    if ( v11 )
    {
      memcpy_0(v11, *((const void **)this + 53), v7);
      *a2 = v7;
      *a3 = v8;
      NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(
        (NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)v12,
        *a2,
        v8);
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xACD,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)0x8007000ELL);
    }
    CoTaskMemFree(0LL);
  }
  else
  {
    v6 = 0;
  }
  if ( this != (NotesManager *)-408LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 51);
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::~GetNotesThumbnailForPenWorkspace((NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)v12);
  return v6;
}
