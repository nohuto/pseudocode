/*
 * XREFs of sub_1804385B0 @ 0x1804385B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180437D60 @ 0x180437D60 (sub_180437D60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804385B0(__int64 a1, __int64 a2, __int128 *a3)
{
  DWORD CurrentThreadId; // eax
  LPARAM v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+48h] [rbp-30h]

  CurrentThreadId = GetCurrentThreadId();
  v7 = *(_QWORD *)(a1 + 32);
  if ( CurrentThreadId == *(_DWORD *)(a1 + 24) )
  {
    (*(void (__fastcall **)(LPARAM, __int64, __int128 *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
  }
  else
  {
    lParam[0] = (LPARAM)&off_1805C77D8;
    lParam[1] = v7;
    v10 = a2;
    v11 = *a3;
    v12 = *((_DWORD *)a3 + 4);
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v7 + 8LL))(v7);
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(a2);
    SendMessageW(*(HWND *)(a1 + 16), 0x4ACu, 0LL, (LPARAM)lParam);
    sub_180437D60((__int64)lParam);
  }
  return 0LL;
}
