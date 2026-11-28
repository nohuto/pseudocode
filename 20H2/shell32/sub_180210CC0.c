/*
 * XREFs of sub_180210CC0 @ 0x180210CC0
 * Callers:
 *     SHGetRealIDL @ 0x18021C050 (SHGetRealIDL.c)
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180216498 @ 0x180216498 (sub_180216498.c)
 */

__int64 __fastcall sub_180210CC0(__int64 a1, IShellFolder *a2, ITEMIDLIST *a3, __int64 *a4)
{
  __int64 v8; // r8
  int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+40h] [rbp-268h] BYREF
  _WORD v13[264]; // [rsp+50h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(IShellFolder *, void *, __int64 *))a2->lpVtbl->QueryInterface)(a2, &unk_18060B650, &v12) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, a1, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    return (unsigned int)v9;
  }
  if ( !a3
    || !a3->mkid.cb
    || !(unsigned int)sub_1800A9940(a2, &a3->mkid.cb, v8, 0x40000000) && !(unsigned __int8)sub_180216498(a2, a3) )
  {
    return (unsigned int)sub_1800A91C4(&a3->mkid.cb, a4);
  }
  v9 = SHELL32_757((__int64)a2, (__int64)a3, 32769LL, v13, 0x104u);
  if ( v9 >= 0 )
  {
    v10 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v13, 0LL, a4, 0LL);
    v9 = v10;
    if ( v10 == -2147467263 || v10 >= 0 && !(unsigned int)sub_18001B7D8((_WORD *)*a4) )
    {
      CoTaskMemFree((LPVOID)*a4);
      return (unsigned int)sub_1800A91C4(&a3->mkid.cb, a4);
    }
  }
  return (unsigned int)v9;
}
