/*
 * XREFs of sub_18039C1B4 @ 0x18039C1B4
 * Callers:
 *     sub_18039C4C0 @ 0x18039C4C0 (sub_18039C4C0.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039C088 @ 0x18039C088 (sub_18039C088.c)
 *     sub_18039C168 @ 0x18039C168 (sub_18039C168.c)
 */

LRESULT __fastcall sub_18039C1B4(__int64 a1, UINT a2, UINT_PTR a3, LPARAM a4)
{
  __int64 v4; // rdi
  int v8; // eax
  int v9; // ecx
  IUnknown *v10; // rcx
  int v11; // r14d
  int v12; // eax
  int v13; // eax
  UINT_PTR v14; // rdx
  UINT v15; // r8d
  int v16; // esi
  int v17; // esi
  int v18; // esi
  __int64 v19; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-408h] BYREF
  tagPOINT Point; // [rsp+3F0h] [rbp-38h] BYREF

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x11u:
      *(_DWORD *)(a1 + 52) = -2147023673;
      PostMessageW(*(HWND *)(a1 + 24), 0x113u, 2uLL, 0LL);
      return 1LL;
    case 0x82u:
      SetWindowLongPtrW(*(HWND *)(a1 + 24), 0, 0LL);
      *(_QWORD *)(a1 + 24) = 0LL;
      if ( *(_DWORD *)(a1 + 84) )
        PostQuitMessage(0);
      return v4;
    case 0x113u:
      KillTimer(*(HWND *)(a1 + 24), a3);
      if ( a3 > 4 )
        return v4;
      v16 = a3 - 1;
      if ( !v16 )
      {
        sub_18039C088(a1);
        return v4;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        Data.hWnd = *(HWND *)(a1 + 24);
        Data.cbSize = 976;
        memset(&Data.uID, 0, 0x3C0uLL);
        Shell_NotifyIconW(2u, &Data);
        DestroyWindow(*(HWND *)(a1 + 24));
        return v4;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        if ( *(_DWORD *)(a1 + 80)
          || (v19 = *(_QWORD *)(a1 + 64)) != 0
          && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) )
        {
          v15 = *(_DWORD *)(a1 + 56);
          v14 = 3LL;
          goto LABEL_30;
        }
        *(_DWORD *)(a1 + 52) = 1;
LABEL_29:
        v14 = 2LL;
        v15 = 250;
LABEL_30:
        SetTimer(*(HWND *)(a1 + 24), v14, v15, 0LL);
        return v4;
      }
      if ( v18 != 1 )
        return v4;
LABEL_36:
      sub_18039C168(a1);
      return v4;
  }
  if ( a2 != 1124 )
    return DefWindowProcW(*(HWND *)(a1 + 24), a2, a3, a4);
  if ( a4 < 123 || a4 > 1029 )
    return v4;
  switch ( (_DWORD)a4 )
  {
    case 0x7B:
    case 0x202:
      v10 = *(IUnknown **)(a1 + 72);
      v11 = 1;
      if ( !v10 )
      {
LABEL_25:
        if ( !v11 )
          return v4;
        v13 = 0;
        if ( v11 != 1 )
          v13 = v11;
        *(_DWORD *)(a1 + 52) = v13;
        goto LABEL_29;
      }
      *(_DWORD *)(a1 + 80) = 1;
      CoAllowSetForegroundWindow(v10, 0LL);
      Point.x = (__int16)a3;
      Point.y = SWORD1(a3);
      if ( a4 == 123 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**(_QWORD **)(a1 + 72) + 40LL))(
                *(_QWORD *)(a1 + 72),
                &Point);
      }
      else
      {
        if ( a4 != 514 )
        {
LABEL_24:
          *(_DWORD *)(a1 + 80) = 0;
          goto LABEL_25;
        }
        v12 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**(_QWORD **)(a1 + 72) + 32LL))(
                *(_QWORD *)(a1 + 72),
                &Point);
      }
      v11 = v12;
      goto LABEL_24;
    case 0x404:
      goto LABEL_36;
    case 0x405:
      v8 = 1;
      if ( *(_QWORD *)(a1 + 72) )
      {
        *(_DWORD *)(a1 + 80) = 1;
        GetCursorPos(&Point);
        CoAllowSetForegroundWindow(*(IUnknown **)(a1 + 72), 0LL);
        v8 = (*(__int64 (__fastcall **)(_QWORD, tagPOINT *))(**(_QWORD **)(a1 + 72) + 24LL))(
               *(_QWORD *)(a1 + 72),
               &Point);
        *(_DWORD *)(a1 + 80) = 0;
      }
      if ( v8 )
      {
        v9 = 0;
        if ( v8 != 1 )
          v9 = v8;
        *(_DWORD *)(a1 + 52) = v9;
        goto LABEL_29;
      }
      break;
  }
  return v4;
}
