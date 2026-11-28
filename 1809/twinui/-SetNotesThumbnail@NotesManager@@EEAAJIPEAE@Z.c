/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802C6130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x1802BF958 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C06E0 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802C0E78 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x1802C3114 (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802C8A0C (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C9F94 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x1802DD4C0 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802DEC70 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::SetNotesThumbnail(RTL_SRWLOCK *this, unsigned int a2, unsigned __int8 *a3)
{
  size_t v4; // rbp
  __int64 v6; // rdx
  int ThumbnailDataType; // r14d
  unsigned int v8; // ebx
  void *v9; // rdi
  char v10; // di
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  _BYTE v15[8]; // [rsp+20h] [rbp-198h] BYREF
  void *pv; // [rsp+28h] [rbp-190h]
  __int64 v17; // [rsp+30h] [rbp-188h]
  _QWORD v18[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v17 = -2LL;
  v4 = a2;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"SetNotesThumbnail");
  v18[0] = &NotesManagerTelemetry::SetNotesThumbnail::`vftable';
  NotesManagerTelemetry::SetNotesThumbnail::StartActivity((NotesManagerTelemetry::SetNotesThumbnail *)v18, v4, a3);
  if ( !(_DWORD)v4 )
  {
    v6 = 2711LL;
LABEL_5:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_24;
  }
  ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType((int *)a3, v4);
  if ( ThumbnailDataType == 2 )
  {
    v6 = 2714LL;
    goto LABEL_5;
  }
  SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v15, v4);
  v9 = pv;
  if ( pv )
  {
    memcpy_0(pv, a3, v4);
    v10 = 0;
    AcquireSRWLockExclusive(this + 51);
    if ( ThumbnailDataType )
    {
      v10 = 1;
      v11 = 54LL;
    }
    else
    {
      v11 = 52LL;
    }
    SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)&this[v11], (__int64)v15);
    if ( this != (RTL_SRWLOCK *)-408LL )
      ReleaseSRWLockExclusive(this + 51);
    if ( v10 )
    {
      AcquireSRWLockExclusive(this + 56);
      LOBYTE(this[58].Ptr) = 0;
      if ( this != (RTL_SRWLOCK *)-448LL )
        ReleaseSRWLockExclusive(this + 56);
    }
    if ( ThumbnailDataType )
      goto LABEL_21;
    v12 = NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)&this[-17]);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB8,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
    v13 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)&this[-17], v4, a3);
    v8 = v13;
    if ( v13 >= 0 )
    {
LABEL_21:
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v18);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB9,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
    }
    v9 = pv;
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA9D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8007000ELL);
  }
  CoTaskMemFree(v9);
LABEL_24:
  NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail((NotesManagerTelemetry::SetNotesThumbnail *)v18);
  return v8;
}
