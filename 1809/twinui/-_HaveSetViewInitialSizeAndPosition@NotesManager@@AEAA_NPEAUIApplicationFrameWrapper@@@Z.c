/*
 * XREFs of ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802DE068
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802C4FB0 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall NotesManager::_HaveSetViewInitialSizeAndPosition(
        RTL_SRWLOCK *this,
        struct IApplicationFrameWrapper *a2)
{
  RTL_SRWLOCK *v2; // rbx
  char *Ptr; // r8
  char *i; // rcx
  _DWORD *v7; // rax
  bool v8; // di

  v2 = this + 41;
  AcquireSRWLockShared(this + 41);
  Ptr = (char *)this[44].Ptr;
  for ( i = (char *)this[43].Ptr; i != Ptr && a2 != *(struct IApplicationFrameWrapper **)(*(_QWORD *)i + 32LL); i += 16 )
    ;
  v8 = 0;
  if ( i != Ptr )
  {
    v7 = *(_DWORD **)i;
    if ( *(_DWORD *)(*(_QWORD *)i + 48LL) || v7[13] || v7[10] || v7[11] )
      v8 = 1;
  }
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v8;
}
