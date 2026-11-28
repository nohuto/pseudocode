/*
 * XREFs of sub_180450300 @ 0x180450300
 * Callers:
 *     ?post_pgo_initialization@@YAHXZ_1 @ 0x18044EDC0 (-post_pgo_initialization@@YAHXZ_1.c)
 *     sub_18044F794 @ 0x18044F794 (sub_18044F794.c)
 *     sub_18044FFA4 @ 0x18044FFA4 (sub_18044FFA4.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044F4D8 @ 0x18044F4D8 (sub_18044F4D8.c)
 *     sub_1804500B4 @ 0x1804500B4 (sub_1804500B4.c)
 *     sub_180588448 @ 0x180588448 (sub_180588448.c)
 */

__int64 __fastcall sub_180450300(__int64 a1)
{
  void *v2; // rcx
  int v3; // esi
  const wchar_t *v4; // r14
  const wchar_t *v5; // rdi
  WCHAR *v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v11[2088]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v12[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF

  v2 = *(void **)(a1 + 1904);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 1904) = 0LL;
  }
  v3 = 0;
  v4 = L"FileOpen";
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1896))(
         *(_QWORD *)(a1 + 1896),
         &stru_1805F7790,
         &v10) >= 0 )
  {
    LODWORD(v9) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0 )
    {
      v3 = v9 & 0x20;
      v4 = L"FileSave";
      if ( (v9 & 2) == 0 )
        v4 = L"FileOpen";
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v5 = L"*.*";
  if ( v3 )
  {
    v5 = L"*.ms-folderpicker";
  }
  else if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 1896))(
              *(_QWORD *)(a1 + 1896),
              &stru_1805F7828,
              &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v9 + 80LL))(v9, v11, 256LL) >= 0 )
    {
      v6 = v11;
      if ( !v11[0] )
        v6 = (WCHAR *)L"*.*";
      LODWORD(v5) = (_DWORD)v6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  memset(v12, 0, 0x1048uLL);
  v7 = sub_180588448(
         (int)a1 + 776,
         (_DWORD)v4,
         (int)a1 + 1296,
         (_DWORD)v5,
         *(_QWORD *)(a1 + 1888),
         (__int64)v12,
         2084LL);
  if ( v7 >= 0 )
  {
    v7 = sub_18044F4D8(a1, v12, v11);
    if ( v7 >= 0 )
      sub_1804500B4(a1, v11);
  }
  return (unsigned int)v7;
}
