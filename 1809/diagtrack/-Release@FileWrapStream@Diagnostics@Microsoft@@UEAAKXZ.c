/*
 * XREFs of ?Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x1800D8530
 * Callers:
 *     <none>
 * Callees:
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800D5C6C (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Release(
        Microsoft::Diagnostics::FileWrapStream *this,
        unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'((InflateStream **)this, a2);
  return v2;
}
