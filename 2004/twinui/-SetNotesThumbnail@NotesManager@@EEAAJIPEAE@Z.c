/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802B6CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B854F (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802AFB44 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802AFD2C (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B0AB4 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802B1244 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x1802B38A8 (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802B8E7C (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802BA234 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802CB9C4 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802CD104 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=5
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
  char *v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  _QWORD v18[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v17 = -2LL;
  v4 = a2;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"SetNotesThumbnail");
  v18[0] = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity((NotesManagerTelemetry::SetNotesThumbnail *)v18, v4, a3);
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
        v16 = (char *)this + 448;
        AcquireSRWLockExclusive((PSRWLOCK)this + 56);
        if ( ThumbnailDataType )
        {
          SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)this + 472, (__int64)v14);
          v11 = 1;
        }
        else
        {
          SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)this + 456, (__int64)v14);
        }
        if ( this != (NotesManager *)-448LL )
          ReleaseSRWLockExclusive((PSRWLOCK)this + 56);
        if ( v11 )
        {
          v16 = (char *)this + 488;
          AcquireSRWLockExclusive((PSRWLOCK)this + 61);
          *((_BYTE *)this + 504) = 0;
          if ( this != (NotesManager *)-488LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 61);
        }
        if ( ThumbnailDataType )
          goto LABEL_23;
        v12 = NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)((char *)this - 136));
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBA3,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v12);
        v13 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)((char *)this - 136), v4, a3);
        v9 = v13;
        if ( v13 >= 0 )
        {
LABEL_23:
          wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v18);
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA4,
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
          (void *)0xB88,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)0x8007000ELL);
      }
      pv = 0LL;
      CoTaskMemFree(v10);
      goto LABEL_26;
    }
    v7 = 2949LL;
  }
  else
  {
    v7 = 2946LL;
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80070057LL);
LABEL_26:
  NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail((NotesManagerTelemetry::SetNotesThumbnail *)v18);
  return v9;
}
