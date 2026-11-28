/*
 * XREFs of ?Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x1800C70C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C3CD8 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Release(Microsoft::Diagnostics::FileWrapStream *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(this);
    operator delete(this);
  }
  return v2;
}
