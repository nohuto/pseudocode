/*
 * XREFs of CTcpInitializeConnection @ 0x1C014C270
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall CTcpInitializeConnection(_QWORD *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 3221225485LL;
  memset(a1, 0, 0x40uLL);
  *(_QWORD *)((char *)a1 + 20) = 0LL;
  *((_WORD *)a1 + 14) = -1;
  result = 0LL;
  *((_WORD *)a1 + 15) = 0;
  *((_DWORD *)a1 + 8) = 0;
  *((_DWORD *)a1 + 11) = 0;
  a1[1] = a1;
  *a1 = a1;
  *((_DWORD *)a1 + 14) = 45000;
  return result;
}
