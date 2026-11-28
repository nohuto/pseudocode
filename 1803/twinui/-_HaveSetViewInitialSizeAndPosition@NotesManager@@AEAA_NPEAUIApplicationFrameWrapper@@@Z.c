/*
 * XREFs of ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802762D0
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x18025CC50 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall NotesManager::_HaveSetViewInitialSizeAndPosition(
        RTL_SRWLOCK *this,
        struct IApplicationFrameWrapper *a2)
{
  RTL_SRWLOCK *v4; // rbx
  char *Ptr; // r8
  char *i; // rcx
  _DWORD *v7; // rax
  bool v8; // di

  v4 = this + 42;
  AcquireSRWLockShared(this + 42);
  Ptr = (char *)this[45].Ptr;
  for ( i = (char *)this[44].Ptr; i != Ptr && a2 != *(struct IApplicationFrameWrapper **)(*(_QWORD *)i + 32LL); i += 16 )
    ;
  v8 = 0;
  if ( i != Ptr )
  {
    v7 = *(_DWORD **)i;
    if ( *(_DWORD *)(*(_QWORD *)i + 48LL) || v7[13] || v7[10] || v7[11] )
      v8 = 1;
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v8;
}
