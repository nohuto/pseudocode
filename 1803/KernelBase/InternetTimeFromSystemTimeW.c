/*
 * XREFs of InternetTimeFromSystemTimeW @ 0x1800AD190
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     InternetTimeFromSystemTimeA @ 0x1800AD040 (InternetTimeFromSystemTimeA.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeW(const SYSTEMTIME *pst, DWORD dwRFC, LPWSTR lpszTime, DWORD cbTime)
{
  DWORD v4; // ebx
  unsigned __int64 v5; // rdi
  BOOL v6; // esi
  CHAR *Heap; // rax
  CHAR *v11; // rbp

  v4 = 0;
  v5 = cbTime;
  v6 = 0;
  if ( cbTime < 0x3C )
  {
    v4 = 122;
LABEL_12:
    SetLastError_0(v4);
    return v6;
  }
  if ( !lpszTime )
  {
    v4 = 87;
    goto LABEL_12;
  }
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbTime);
  v11 = Heap;
  if ( !Heap )
  {
    v4 = 8;
    goto LABEL_12;
  }
  v6 = InternetTimeFromSystemTimeA(pst, dwRFC, Heap, v5);
  if ( v6 )
  {
    if ( v5 > 2 * (unsigned __int64)(unsigned int)MultiByteToWideChar(0, 0, v11, -1, 0LL, 0) )
    {
      MultiByteToWideChar(0, 0, v11, -1, lpszTime, (unsigned int)v5 >> 1);
    }
    else
    {
      v6 = 0;
      v4 = 122;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( v4 )
    goto LABEL_12;
  return v6;
}
