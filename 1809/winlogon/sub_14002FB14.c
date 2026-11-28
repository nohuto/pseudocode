/*
 * XREFs of sub_14002FB14 @ 0x14002FB14
 * Callers:
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_14002FA98 @ 0x14002FA98 (sub_14002FA98.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14002FB14(__int64 a1)
{
  DWORD LastError; // ebx
  WCHAR *v3; // rax
  WCHAR *v4; // rdi
  DWORD nSize; // [rsp+58h] [rbp+10h] BYREF

  LastError = 0;
  nSize = 16;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v3 = (WCHAR *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2LL * nSize);
    v4 = v3;
    if ( v3 )
    {
      if ( !GetComputerNameW(v3, &nSize) )
        LastError = GetLastError();
    }
    else
    {
      LastError = 14;
    }
    if ( LastError )
    {
      if ( v4 )
        HeapFree(*(HANDLE *)(a1 + 8), 0, v4);
    }
    else
    {
      *(_QWORD *)(a1 + 64) = v4;
      SetEnvironmentVariableW(L"COMPUTERNAME", v4);
    }
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return LastError;
}
