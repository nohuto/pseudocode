/*
 * XREFs of ?Write@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800EF810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1801D4F04 (-MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Write(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        const void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx

  v7 = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = *((_QWORD *)this + 3);
  if ( v8 < *((_QWORD *)this + 2) )
    v7 = *((_QWORD *)this + 2) - v8;
  if ( v7 >= a3 )
    LODWORD(v7) = a3;
  if ( !(_DWORD)v7 )
    return 1LL;
  memcpy_0((void *)(v8 + *((_QWORD *)this + 1)), a2, (unsigned int)v7);
  *((_QWORD *)this + 3) += (unsigned int)v7;
  if ( a4 )
    *a4 = v7;
  return 0LL;
}
