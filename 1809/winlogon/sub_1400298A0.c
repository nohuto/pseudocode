/*
 * XREFs of sub_1400298A0 @ 0x1400298A0
 * Callers:
 *     sub_140027340 @ 0x140027340 (sub_140027340.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140011FD4 @ 0x140011FD4 (sub_140011FD4.c)
 *     sub_140029AB0 @ 0x140029AB0 (sub_140029AB0.c)
 *     sub_140029DDC @ 0x140029DDC (sub_140029DDC.c)
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 *     sub_14006DE90 @ 0x14006DE90 (sub_14006DE90.c)
 */

int __fastcall sub_1400298A0(__int64 a1)
{
  HANDLE *v2; // rbx
  __int64 v3; // rdi
  bool v4; // zf
  RTL_SRWLOCK *v5; // rcx
  void *v6; // rcx
  HANDLE ProcessHeap; // rax
  HKEY v8; // rcx
  HANDLE v9; // rax
  int result; // eax
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // r8
  void *v14; // rbx
  HANDLE v15; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_140029DDC(a1);
  sub_140029AB0(a1);
  v2 = qword_1400AA190;
  v3 = 14LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 496));
  v4 = *(_DWORD *)(a1 + 596) == 1;
  v5 = (RTL_SRWLOCK *)(a1 + 496);
  SRWLock = (PSRWLOCK)(a1 + 496);
  if ( v4 )
  {
    sub_140037F20(a1, &SRWLock);
    v5 = SRWLock;
  }
  if ( *(_DWORD *)(a1 + 508) == 2 )
  {
    *(_DWORD *)(a1 + 508) = 1;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    sub_14006DE90(a1 + 544);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 496));
    sub_140011FD4(a1);
    if ( a1 != -496 )
    {
      v5 = (RTL_SRWLOCK *)(a1 + 496);
      goto LABEL_9;
    }
  }
  else if ( v5 )
  {
LABEL_9:
    ReleaseSRWLockExclusive(v5);
  }
  v6 = *(void **)(a1 + 432);
  if ( v6 && WaitForSingleObject(v6, 0) != 258 )
  {
    CloseHandle(*(HANDLE *)(a1 + 432));
    *(_QWORD *)(a1 + 432) = 0LL;
  }
  HeapFree(*(HANDLE *)(a1 + 8), 0, *(LPVOID *)(a1 + 96));
  *(_QWORD *)(a1 + 96) = 0LL;
  HeapFree(*(HANDLE *)(a1 + 8), 0, *(LPVOID *)(a1 + 88));
  *(_QWORD *)(a1 + 88) = 0LL;
  HeapFree(*(HANDLE *)(a1 + 8), 0, *(LPVOID *)(a1 + 104));
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( *(_QWORD *)(a1 + 112) )
    sub_140009138((LPVOID *)(a1 + 112));
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 160));
  *(_QWORD *)(a1 + 160) = 0LL;
  HeapFree(*(HANDLE *)(a1 + 8), 0, *(LPVOID *)(a1 + 256));
  *(_QWORD *)(a1 + 256) = 0LL;
  v8 = *(HKEY *)(a1 + 224);
  if ( v8 )
  {
    RegCloseKey(v8);
    *(_QWORD *)(a1 + 224) = 0LL;
  }
  v9 = GetProcessHeap();
  result = HeapFree(v9, 0, *(LPVOID *)(a1 + 120));
  *(_QWORD *)(a1 + 120) = 0LL;
  v11 = *(void **)(a1 + 136);
  if ( v11 )
  {
    result = NtClose(v11);
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  v12 = *(void **)(a1 + 144);
  if ( v12 )
  {
    result = NtClose(v12);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 472) )
    result = sub_140009138((LPVOID *)(a1 + 472));
  v13 = *(void **)(a1 + 216);
  if ( v13 )
  {
    result = HeapFree(*(HANDLE *)(a1 + 8), 0, v13);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v14 = *(void **)(a1 + 232);
  if ( v14 )
  {
    if ( *(_DWORD *)(a1 + 240) )
    {
      result = LsaFreeReturnBuffer(*(PVOID *)(a1 + 232));
    }
    else
    {
      v15 = GetProcessHeap();
      result = HeapFree(v15, 0, v14);
    }
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  return result;
}
