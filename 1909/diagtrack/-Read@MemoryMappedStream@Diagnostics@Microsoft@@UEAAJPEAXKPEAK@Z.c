/*
 * XREFs of ?Read@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800EAB20
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1800EA800 (-MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Read(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v5; // edi
  unsigned __int64 v8; // r10
  const void *v9; // rdx
  unsigned __int64 v10; // rcx

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  v8 = *((_QWORD *)this + 3);
  v9 = (const void *)(v8 + *((_QWORD *)this + 1));
  v10 = (*((_QWORD *)this + 2) - v8) & -(__int64)(v8 < *((_QWORD *)this + 2));
  if ( v10 < a3 )
    v5 = v10;
  if ( !v5 )
    return 1LL;
  memcpy_0(a2, v9, v5);
  *((_QWORD *)this + 3) += v5;
  if ( a4 )
    *a4 = v5;
  return 0LL;
}
