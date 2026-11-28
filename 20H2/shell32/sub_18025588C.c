/*
 * XREFs of sub_18025588C @ 0x18025588C
 * Callers:
 *     SHELL32_254 @ 0x180255F60 (SHELL32_254.c)
 *     SHELL32_60 @ 0x180255F80 (SHELL32_60.c)
 *     _exit @ 0x180256060 (_exit.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802557AC @ 0x1802557AC (sub_1802557AC.c)
 *     sub_180255B60 @ 0x180255B60 (sub_180255B60.c)
 *     sub_180255DA4 @ 0x180255DA4 (sub_180255DA4.c)
 */

__int64 __fastcall sub_18025588C(__int64 a1, int a2, unsigned int a3)
{
  int v3; // ebx
  __int64 v4; // rdi
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  _QWORD *v10; // rax
  void *v11; // rbx
  HANDLE Thread; // rax
  DWORD ThreadId[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  v3 = a2;
  v4 = a3;
  v15 = 0LL;
  if ( (unsigned int)sub_1802557AC(a2, &v15) )
    v3 = 0;
  v6 = v3 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
LABEL_6:
        sub_180255DA4();
        LOWORD(v8) = 0;
        return (unsigned __int16)v8;
      }
      v8 = v15;
    }
    else
    {
      if ( !(unsigned int)IsSETEnabled() || (v9 = 1, (v4 & 6) == 0) )
        v9 = 0;
      if ( !(_DWORD)v4 || v9 )
      {
        if ( CoCreateInstance(&stru_180600FE0, 0LL, 1u, &stru_18062C0E0, (LPVOID *)ThreadId) >= 0 )
        {
          if ( (_DWORD)v4 )
          {
            v15 = v4;
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 32LL))(
              *(_QWORD *)ThreadId,
              0LL,
              0LL,
              &v15);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 24LL))(
              *(_QWORD *)ThreadId,
              0LL,
              0LL,
              &v15);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ThreadId + 16LL))(*(_QWORD *)ThreadId);
        }
        v8 = v15;
        if ( ((v15 - 128) & 0xFFFFFFFFFFFFFF7FuLL) == 0 )
          goto LABEL_6;
      }
      else
      {
        v8 = v4;
        v15 = v4;
      }
    }
    if ( !v8 )
      return (unsigned __int16)v8;
  }
  else
  {
    v15 = 1LL;
  }
  v10 = LocalAlloc(0x40u, 0x10uLL);
  LOWORD(v8) = v15;
  v11 = v10;
  if ( v10 )
  {
    *v10 = v15;
    v10[1] = a1;
    Thread = CreateThread(0LL, 0LL, sub_180255B60, v10, 0, ThreadId);
    if ( Thread )
      CloseHandle(Thread);
    else
      sub_180255B60(v11);
    LOWORD(v8) = v15;
  }
  return (unsigned __int16)v8;
}
