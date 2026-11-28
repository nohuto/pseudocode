/*
 * XREFs of sub_1803EF170 @ 0x1803EF170
 * Callers:
 *     sub_1803EC320 @ 0x1803EC320 (sub_1803EC320.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180126C5C @ 0x180126C5C (sub_180126C5C.c)
 *     sub_180126D10 @ 0x180126D10 (sub_180126D10.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1803E8354 @ 0x1803E8354 (sub_1803E8354.c)
 *     sub_1803EE688 @ 0x1803EE688 (sub_1803EE688.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803EF170(__int64 a1, __int64 a2)
{
  void *v4; // rbx
  int v5; // ebx
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+8h]

  if ( *(_QWORD *)(a2 + 8) == 16992LL && ((*(_DWORD *)(a2 + 16) + 4) & 0xFFFFFFFD) == 0 )
  {
    if ( *(_QWORD *)(a1 + 416) )
    {
      ppv[0] = *(LPVOID *)(a1 + 416);
      sub_1803E8354((__int64 *)ppv);
      sub_18004D410(ppv, (char *)(a2 + 136), 0xFFFFFFFFFFFFFFFFuLL);
      v4 = ppv[0];
      if ( ppv[0] )
      {
        ppv[0] = *(LPVOID *)a2;
        ppv[1] = v4;
        v5 = sub_180126C5C(retaddr, ppv);
        sub_180126D10((__int64)ppv);
        if ( v5 < 0 )
          sub_1801E13B8(retaddr, 1929, (int)"shell\\shell32\\confirmationui.cpp", v5);
      }
      else
      {
        sub_1803EE688(retaddr, 1914, (int)"shell\\shell32\\confirmationui.cpp");
      }
    }
    else
    {
      ppv[0] = 0LL;
      if ( CoCreateInstance(&stru_180602000, 0LL, 0x17u, &stru_1806000D8, ppv) >= 0 )
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
          ppv[0],
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      EndDialog(*(HWND *)(a1 + 16), 7LL);
      sub_1800E2310((__int64 *)ppv);
    }
  }
  return 0LL;
}
