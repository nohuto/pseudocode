/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802E3350
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DC510 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802DC6F8 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD438 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DDBD0 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x1802E0314 (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802E6110 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802E78BC (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802FC9E8 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802FE154 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::SetNotesThumbnail(NotesManager *this, unsigned int a2, unsigned __int8 *a3)
{
  size_t v4; // r14
  __int64 v7; // rdx
  int ThumbnailDataType; // r15d
  unsigned int v9; // ebx
  void *v10; // rdi
  char v11; // di
  int v12; // eax
  int v13; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-E0h] BYREF
  void *pv; // [rsp+28h] [rbp-D8h]
  __int64 v16; // [rsp+30h] [rbp-D0h]
  _QWORD v17[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v16 = -2LL;
  v4 = a2;
  if ( *((_BYTE *)this + 536) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"SetNotesThumbnail");
  v17[0] = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity((NotesManagerTelemetry::SetNotesThumbnail *)v17, v4, a3);
  if ( (_DWORD)v4 )
  {
    ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType((int *)a3, v4);
    if ( ThumbnailDataType != 2 )
    {
      SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v14, v4);
      v10 = pv;
      if ( pv )
      {
        memcpy_0(pv, a3, v4);
        v11 = 0;
        AcquireSRWLockExclusive((PSRWLOCK)this + 55);
        if ( ThumbnailDataType )
        {
          SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)this + 464, (__int64)v14);
          v11 = 1;
        }
        else
        {
          SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)this + 448, (__int64)v14);
        }
        if ( this != (NotesManager *)-440LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 55);
        if ( v11 )
        {
          AcquireSRWLockExclusive((PSRWLOCK)this + 60);
          *((_BYTE *)this + 496) = 0;
          if ( this != (NotesManager *)-480LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 60);
        }
        if ( ThumbnailDataType )
          goto LABEL_23;
        v12 = NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)((char *)this - 136));
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB98,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v12);
        v13 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)((char *)this - 136), v4, a3);
        v9 = v13;
        if ( v13 >= 0 )
        {
LABEL_23:
          wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB99,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v13);
        }
        v10 = pv;
      }
      else
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB7D,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)0x8007000ELL);
      }
      CoTaskMemFree(v10);
      goto LABEL_26;
    }
    v7 = 2938LL;
  }
  else
  {
    v7 = 2935LL;
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80070057LL);
LABEL_26:
  NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail((NotesManagerTelemetry::SetNotesThumbnail *)v17);
  return v9;
}
