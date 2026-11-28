/*
 * XREFs of sub_180588C9C @ 0x180588C9C
 * Callers:
 *     sub_180588A2C @ 0x180588A2C (sub_180588A2C.c)
 *     sub_180589088 @ 0x180589088 (sub_180589088.c)
 *     sub_1805891BC @ 0x1805891BC (sub_1805891BC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180588C9C(int a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  const wchar_t *v6; // rdx
  LPVOID v7; // rbx
  int (__fastcall *v8)(LPVOID, void *, __int64 *); // rdi
  int v9; // eax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_18064FD08, 0LL, 3u, &stru_180634830, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 19;
LABEL_12:
    v5 = v2;
    goto LABEL_13;
  }
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      v3 = -2147024809;
      v5 = -2147024809;
      v4 = 35;
LABEL_13:
      sub_18006CA9C(
        (int)retaddr,
        v4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        v5);
      goto LABEL_19;
    }
    v6 = L"Microsoft.Windows.Explorer_RecentFiles";
  }
  else
  {
    v6 = L"Microsoft.Windows.Explorer";
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v6, 0LL, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 36;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 104LL))(ppv, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 37;
    goto LABEL_12;
  }
  v12 = 0LL;
  v7 = ppv;
  v8 = **(int (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
  sub_18001D3AC(&v12);
  if ( v8(v7, &unk_180654D30, &v12) < 0
    || (v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 128LL))(v12), v3 = v9, v9 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      42,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      v9);
  }
  sub_18001D3AC(&v12);
LABEL_19:
  sub_18001D3AC((__int64 *)&ppv);
  return v3;
}
