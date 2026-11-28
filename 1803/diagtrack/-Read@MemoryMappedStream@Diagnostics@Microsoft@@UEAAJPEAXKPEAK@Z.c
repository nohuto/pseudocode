/*
 * XREFs of ?Read@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800C6FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Min_value@_K@std@@YAAEB_KAEB_K0@Z @ 0x180004200 (--$_Min_value@_K@std@@YAAEB_KAEB_K0@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@@PEBX_K_N@Z @ 0x1800C6430 (-MapAccessExceptionFilter@MemoryMappedStream@Diagnostics@Microsoft@@CAJJPEBU_EXCEPTION_POINTERS@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Read(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4)
{
  void *v6; // r9
  const void *v7; // r11
  size_t v8; // r14
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+70h] [rbp+18h]
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  if ( a4 )
    *a4 = 0;
  v10 = (*((_QWORD *)this + 2) - *((_QWORD *)this + 3)) & -(__int64)(*((_QWORD *)this + 3) < *((_QWORD *)this + 2));
  v12 = a3;
  v8 = *(unsigned int *)std::_Min_value<unsigned __int64>(&v12, &v10);
  v11 = v8;
  if ( !(_DWORD)v8 )
    return 1LL;
  memcpy_0(v6, v7, v8);
  *((_QWORD *)this + 3) += v8;
  if ( a4 )
    *a4 = v8;
  return 0LL;
}
