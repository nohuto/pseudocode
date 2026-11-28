/*
 * XREFs of ?Write@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800E4AB0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1800E37F0 (-MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Write(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        const void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v5; // edi
  unsigned __int64 v7; // r10
  void *v8; // r9
  unsigned __int64 v9; // rcx

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  v7 = *((_QWORD *)this + 3);
  v8 = (void *)(v7 + *((_QWORD *)this + 1));
  v9 = (*((_QWORD *)this + 2) - v7) & -(__int64)(v7 < *((_QWORD *)this + 2));
  if ( v9 < a3 )
    v5 = v9;
  if ( !v5 )
    return 1LL;
  memcpy_0(v8, a2, v5);
  *((_QWORD *)this + 3) += v5;
  if ( a4 )
    *a4 = v5;
  return 0LL;
}
