/*
 * XREFs of sub_18041A868 @ 0x18041A868
 * Callers:
 *     sub_18041B6A0 @ 0x18041B6A0 (sub_18041B6A0.c)
 *     sub_18041B8C0 @ 0x18041B8C0 (sub_18041B8C0.c)
 *     sub_18041C008 @ 0x18041C008 (sub_18041C008.c)
 *     sub_1804C0150 @ 0x1804C0150 (sub_1804C0150.c)
 *     sub_1804C0418 @ 0x1804C0418 (sub_1804C0418.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041A868(int a1, _QWORD *a2)
{
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // r9d
  LPVOID v8; // rax
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF
  _UNKNOWN *retaddr; // [rsp+480h] [rbp+378h]

  *a2 = 0LL;
  ppv[0] = 0LL;
  sub_18001D3AC((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_18064FD08, 0LL, 1u, &stru_180634830, ppv);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 328;
LABEL_12:
    v7 = Instance;
    goto LABEL_13;
  }
  memset(pszPathOut, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
  if ( !a1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 361;
      goto LABEL_12;
    }
    goto LABEL_14;
  }
  if ( a1 == 1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer_RecentFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 357;
      goto LABEL_12;
    }
LABEL_14:
    v8 = ppv[0];
    ppv[0] = 0LL;
    *a2 = v8;
    v5 = 0;
    goto LABEL_15;
  }
  v5 = -2147024809;
  v7 = -2147024809;
  v6 = 365;
LABEL_13:
  sub_18006CA9C((int)retaddr, v6, (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h", v7);
LABEL_15:
  sub_18001D3AC((__int64 *)ppv);
  return v5;
}
