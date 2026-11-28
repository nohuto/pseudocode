/*
 * XREFs of sub_1802B4DBC @ 0x1802B4DBC
 * Callers:
 *     sub_1802B4AC8 @ 0x1802B4AC8 (sub_1802B4AC8.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall sub_1802B4DBC(HWND hDlg, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned __int16 *v5; // rdi
  unsigned __int64 v6; // rax
  int v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v10[128]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[256]; // [rsp+240h] [rbp+140h] BYREF

  v2 = *a2;
  v8[0] = 32;
  String[0] = 0;
  if ( (*(int (__fastcall **)(_QWORD *, int *))(v2 + 48))(a2, v8) >= 0 )
  {
    if ( (v8[0] & 0x20) != 0 )
    {
      v5 = (unsigned __int16 *)a2[1];
      v6 = -1LL;
      do
        ++v6;
      while ( v5[v6] );
      if ( v6 <= 3 )
      {
        LoadStringW(hInstance, 0x101Au, Buffer, 128);
        sub_180056860((char *)String, 256LL, (const char *)Buffer, *v5);
      }
      else if ( (*(int (__fastcall **)(_QWORD *, _WORD *, __int64, _QWORD, _QWORD))(*a2 + 24LL))(
                  a2,
                  v10,
                  128LL,
                  0LL,
                  0LL) >= 0
             && v10[0] )
      {
        LoadStringW(hInstance, 0x107Cu, Buffer, 128);
        sub_180056860((char *)String, 256LL, (const char *)Buffer, v10);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *, WCHAR *, __int64, _QWORD, _QWORD))(*a2 + 24LL))(a2, String, 256LL, 0LL, 0LL);
    }
  }
  return SetDlgItemTextW(hDlg, 14412, String);
}
