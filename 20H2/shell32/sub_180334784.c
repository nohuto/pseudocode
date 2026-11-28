/*
 * XREFs of sub_180334784 @ 0x180334784
 * Callers:
 *     sub_18033460C @ 0x18033460C (sub_18033460C.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E718 @ 0x18032E718 (sub_18032E718.c)
 *     sub_18032E8B4 @ 0x18032E8B4 (sub_18032E8B4.c)
 *     sub_18032F300 @ 0x18032F300 (sub_18032F300.c)
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 *     sub_180330870 @ 0x180330870 (sub_180330870.c)
 */

__int64 __fastcall sub_180334784(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rsi
  int v6; // r14d
  HWND v7; // rcx
  __int64 v8; // rcx
  HLOCAL *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  const WCHAR *v14[4]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v16[10]; // [rsp+60h] [rbp-49h] BYREF
  WPARAM wParam; // [rsp+B0h] [rbp+7h] BYREF
  tagPOINT Point; // [rsp+B8h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+17h] BYREF

  *(_QWORD *)(a2 + 24) = a2 + 32;
  *(_WORD *)(a2 + 32) = 0;
  *(_BYTE *)(a1 + 705) |= 1u;
  GetCursorPos(&Point);
  MapWindowPoints(0LL, *(HWND *)(a1 + 352), &Point, 1u);
  v4 = sub_180330870(a1, *(_QWORD *)&Point);
  v5 = *(_QWORD *)(a1 + 392);
  v6 = v4;
  *(_DWORD *)(a1 + 688) = v4;
  if ( v5 )
  {
    memset(v16, 0, 0x48uLL);
    LODWORD(v16[0]) = 72;
    HIDWORD(v16[0]) = v6;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 4294967294LL, v16, 1LL) >= 0 )
    {
      v7 = *(HWND *)(a1 + 352);
      wParam = 0LL;
      SendMessageW(v7, 0xD6u, (WPARAM)&wParam, SHIDWORD(v16[0]));
      sub_18032F300(v8, &v16[6], (int *)v15);
      GetClientRect(*(HWND *)(a1 + 352), &Rect);
      if ( ((int)wParam < Rect.left
         || (int)wParam + LODWORD(v15[0]) > Rect.right
         || SHIDWORD(wParam) < Rect.top
         || HIDWORD(v15[0]) + HIDWORD(wParam) > Rect.bottom)
        && (**(int (__fastcall ***)(_QWORD, __int128 *, __int64 *))v16[3])(v16[3], &xmmword_18060F650, v15) >= 0 )
      {
        if ( (int)sub_18032E718((__int64)v14, v15[0] + 24) >= 0 )
        {
          v9 = (HLOCAL *)(a1 + 696);
          LocalFree(*v9);
          v12 = -1LL;
          do
            ++v12;
          while ( v14[0][v12] );
          if ( (int)sub_180040420(v11, v10, v14[0], v12, 1LL, (char **)v9) >= 0 )
            *(_QWORD *)(a2 + 24) = *v9;
          sub_18032E8B4((__int64)v14);
        }
        sub_1803304C0(v15[0]);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16[3] + 16LL))(v16[3]);
    }
  }
  return 0LL;
}
