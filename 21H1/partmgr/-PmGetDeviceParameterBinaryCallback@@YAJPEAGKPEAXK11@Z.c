/*
 * XREFs of ?PmGetDeviceParameterBinaryCallback@@YAJPEAGKPEAXK11@Z @ 0x1C0026D00
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C000BB00 (memmove.c)
 */

__int64 __fastcall PmGetDeviceParameterBinaryCallback(
        unsigned __int16 *a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        _DWORD *a5,
        _QWORD *a6)
{
  size_t v7; // rsi
  unsigned int v8; // ebx
  PVOID PoolWithTag; // rax
  PVOID v10; // rdi

  v7 = a4;
  v8 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a4, 0x42496D50u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memmove(PoolWithTag, a3, v7);
    *a5 = v7;
    *a6 = v10;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
