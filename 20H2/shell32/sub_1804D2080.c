/*
 * XREFs of sub_1804D2080 @ 0x1804D2080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180527A18 @ 0x180527A18 (sub_180527A18.c)
 *     sub_180527AAC @ 0x180527AAC (sub_180527AAC.c)
 *     sub_180527B74 @ 0x180527B74 (sub_180527B74.c)
 */

__int64 __fastcall sub_1804D2080(HWND hWnd, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 *v8; // rdi
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(HWND, _QWORD, __int64, __int64); // rbx

  v8 = 0LL;
  EnterCriticalSection(&stru_1806D7E50);
  v9 = qword_1806D7EA8;
  if ( qword_1806D7EA8 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v9 + 16);
      if ( *(_DWORD *)(v9 + 8) == CurrentThreadId )
        break;
      v11 = v9;
      v9 = *(_QWORD *)(v9 + 16);
      if ( !v12 )
        goto LABEL_10;
    }
    if ( v11 )
      *(_QWORD *)(v11 + 16) = v12;
    else
      qword_1806D7EA8 = *(_QWORD *)(v9 + 16);
    v8 = *(__int64 **)v9;
  }
LABEL_10:
  LeaveCriticalSection(&stru_1806D7E50);
  v13 = *v8;
  v8[1] = (__int64)hWnd;
  v14 = (*(__int64 (__fastcall **)(__int64 *))(v13 + 8))(v8);
  v15 = v8[5];
  if ( v15 || (v15 = sub_180527A18(), (v8[5] = v15) != 0) )
  {
    sub_180527B74(v15, v14, v8);
    v15 = v8[5];
  }
  v16 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))sub_180527AAC(v15);
  SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v16);
  return v16(hWnd, a2, a3, a4);
}
