/*
 * XREFs of sub_180455BD4 @ 0x180455BD4
 * Callers:
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_180455BD4()
{
  HRESULT Instance; // ebx
  HMODULE v1; // rax
  HMODULE v2; // rax
  HICON hIcon; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v8[256]; // [rsp+D0h] [rbp-30h] BYREF

  ppv[0] = 0LL;
  Instance = CoCreateInstance(&stru_180601F60, 0LL, 5u, &stru_18060E1E8, ppv);
  if ( Instance >= 0 )
  {
    hLibModule = 0LL;
    v1 = sub_180217D90(&hLibModule);
    LoadStringW(v1, 0xC3D8u, Buffer, 64);
    v2 = sub_180217D90(&hLibModule);
    LoadStringW(v2, 0xC3D7u, v8, 256);
    Instance = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, WCHAR *, __int64))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 Buffer,
                 v8,
                 1LL);
    if ( Instance >= 0 )
    {
      hIcon = 0LL;
      Instance = sub_180267BE8(SIID_DRIVECD, 0x100u, &hIcon);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, HICON, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], hIcon, v8);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 32LL))(
                       ppv[0],
                       10000LL,
                       0LL,
                       0LL);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], 0LL, 0LL);
        }
        DestroyIcon(hIcon);
      }
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  sub_1800E2310((__int64 *)ppv);
  return (unsigned int)Instance;
}
