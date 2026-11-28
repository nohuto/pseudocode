/*
 * XREFs of sub_1805482C8 @ 0x1805482C8
 * Callers:
 *     sub_1805486F0 @ 0x1805486F0 (sub_1805486F0.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051B64C @ 0x18051B64C (sub_18051B64C.c)
 *     sub_180539AE8 @ 0x180539AE8 (sub_180539AE8.c)
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_180547938 @ 0x180547938 (sub_180547938.c)
 */

__int64 __fastcall sub_1805482C8(__int64 a1, unsigned int a2, unsigned __int16 a3)
{
  WPARAM v4; // rdi
  __int64 v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  if ( (*(_BYTE *)(a1 + 120) & 0x20) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x1000) != 0 && a2 == *(_DWORD *)(a1 + 60) && GetAsyncKeyState(13) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 240LL))(a1);
    }
    else if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, (unsigned int)v4) & 8) != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, (unsigned int)v4, 0LL);
      sub_180547938(a1, v4, 0, a3);
    }
    else if ( (_DWORD)v4 == -1 )
    {
      MessageBeep(0);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      sub_18051B64C(L"MenuCommand");
      SendMessageW(*(HWND *)(a1 + 16), 0x433u, v4, (LPARAM)lParam);
      MapWindowPoints(*(HWND *)(a1 + 16), 0LL, (LPPOINT)lParam, 2u);
      if ( GetKeyState(16) >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 40);
        if ( *(_QWORD *)(v6 + 272) )
        {
          sub_180539AE8(*(_QWORD *)(v6 + 272), (__int64)lParam);
          v6 = *(_QWORD *)(a1 + 40);
        }
        sub_18053A738(*(IUnknown **)(v6 + 8), 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, (unsigned int)v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    }
  }
  return 0LL;
}
