/*
 * XREFs of IppReassemblyNetBufferListsComplete @ 0x1C00D1800
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C00928B8 (NetioRestoreNetBufferList.c)
 *     IppDeleteReassembly @ 0x1C00D1860 (IppDeleteReassembly.c)
 */

__int64 __fastcall IppReassemblyNetBufferListsComplete(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = a1;
    v3 = (__int64)a1;
    do
    {
      v2 = (_QWORD *)*v2;
      v4 = *(void **)(v3 + 88);
      NetioRestoreNetBufferList(v3, a2);
      IppDeleteReassembly(v4);
      result = NetioFreeNetBufferAndNetBufferList(v3, 0LL);
      v3 = (__int64)v2;
    }
    while ( v2 );
  }
  return result;
}
