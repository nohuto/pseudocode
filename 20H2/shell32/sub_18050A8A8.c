/*
 * XREFs of sub_18050A8A8 @ 0x18050A8A8
 * Callers:
 *     sub_18050AAC4 @ 0x18050AAC4 (sub_18050AAC4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18050A8A8(PHANDLE TokenHandle)
{
  unsigned int v2; // ebx
  DWORD CurrentProcessId; // eax
  HANDLE v4; // rax
  void *v5; // rdi

  v2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x400u, 0, CurrentProcessId);
  v5 = v4;
  if ( v4 )
  {
    if ( !OpenProcessToken(v4, 0x28u, TokenHandle) )
      v2 = sub_180036360();
    CloseHandle(v5);
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return v2;
}
