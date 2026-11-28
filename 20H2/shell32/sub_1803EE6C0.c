/*
 * XREFs of sub_1803EE6C0 @ 0x1803EE6C0
 * Callers:
 *     sub_1803EC320 @ 0x1803EC320 (sub_1803EC320.c)
 * Callees:
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803EF0F0 @ 0x1803EF0F0 (sub_1803EF0F0.c)
 *     sub_1803EF38C @ 0x1803EF38C (sub_1803EF38C.c)
 */

__int64 __fastcall sub_1803EE6C0(__int64 a1, int a2, int a3)
{
  int v3; // edi
  INT_PTR v4; // rsi
  int v7; // eax
  __int64 v8; // rcx
  LRESULT v9; // rax

  v3 = 0;
  v4 = a3;
  if ( a3 == 1 )
  {
    *(_DWORD *)(a1 + 120) = 3;
    goto LABEL_22;
  }
  if ( a3 == 2 )
  {
    *(_DWORD *)(a1 + 120) = 4;
    goto LABEL_22;
  }
  v7 = 2;
  switch ( a3 )
  {
    case 4:
      if ( *(_DWORD *)(a1 + 400) )
      {
        v8 = *(_QWORD *)(a1 + 392);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
        v7 = 8;
      }
      else
      {
        *(_DWORD *)(a1 + 124) = 0;
      }
      *(_DWORD *)(a1 + 120) = v7;
      goto LABEL_22;
    case 6:
      *(_DWORD *)(a1 + 120) = 0;
      goto LABEL_22;
    case 7:
      *(_DWORD *)(a1 + 120) = 1;
      goto LABEL_22;
    case 100:
      *(_DWORD *)(a1 + 120) = 7;
LABEL_22:
      v3 = 1;
      break;
    case 1001:
      sub_1803EF0F0();
      break;
    case 16911:
      sub_1803EF38C();
      break;
  }
  if ( !a2 )
  {
    if ( (_DWORD)v4 == 16663 )
    {
      *(_DWORD *)(a1 + 124) = SendDlgItemMessageW(*(HWND *)(a1 + 16), 16663, 0xF0u, 0LL, 0LL) == 1;
    }
    else if ( (_DWORD)v4 == 16978 )
    {
      v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 16978, 0xF0u, 0LL, 0LL);
      sub_1800C9634(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
        L"DoNotShowAgain",
        v9 == 1);
    }
  }
  if ( !v3 )
    return 0LL;
  EndDialog(*(HWND *)(a1 + 16), v4);
  return 1LL;
}
