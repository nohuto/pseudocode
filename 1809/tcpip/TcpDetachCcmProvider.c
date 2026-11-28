/*
 * XREFs of TcpDetachCcmProvider @ 0x1C014A480
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall TcpDetachCcmProvider(volatile signed __int32 *a1)
{
  __int64 *v1; // rdx
  __int64 **v2; // rax

  *((_QWORD *)a1 + 7) = *((_QWORD *)a1 + 8);
  v1 = *(__int64 **)a1;
  if ( *(volatile signed __int32 **)(*(_QWORD *)a1 + 8LL) != a1
    || (v2 = (__int64 **)*((_QWORD *)a1 + 1), *v2 != (__int64 *)a1) )
  {
    __fastfail(3u);
  }
  *v2 = v1;
  v1[1] = (__int64)v2;
  if ( _InterlockedDecrement(a1 + 4) != 1 )
    return 259LL;
  memset((char *)&CcmDispatchTable + 40 * *((int *)a1 + 10), 0, 0x28uLL);
  return 0LL;
}
