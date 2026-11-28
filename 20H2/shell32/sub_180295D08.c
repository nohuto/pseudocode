/*
 * XREFs of sub_180295D08 @ 0x180295D08
 * Callers:
 *     sub_180294740 @ 0x180294740 (sub_180294740.c)
 *     sub_180294930 @ 0x180294930 (sub_180294930.c)
 *     sub_180294A80 @ 0x180294A80 (sub_180294A80.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 *     sub_180294F70 @ 0x180294F70 (sub_180294F70.c)
 *     sub_1802950E0 @ 0x1802950E0 (sub_1802950E0.c)
 *     sub_180295240 @ 0x180295240 (sub_180295240.c)
 *     sub_1802953D0 @ 0x1802953D0 (sub_1802953D0.c)
 *     sub_1802955B0 @ 0x1802955B0 (sub_1802955B0.c)
 *     sub_1802957E0 @ 0x1802957E0 (sub_1802957E0.c)
 *     sub_1802958E0 @ 0x1802958E0 (sub_1802958E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180294EE0 @ 0x180294EE0 (sub_180294EE0.c)
 */

__int64 __fastcall sub_180295D08(_QWORD *a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  __int64 *v4; // rsi
  HRESULT v9; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, LPITEMIDLIST, _QWORD, __int128 *, __int64 *); // rbx
  LPITEMIDLIST ID; // rax
  __int64 v13; // rdx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = a1 + 10;
  sub_18001D3AC(a1 + 10);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v10 = a1[6];
    v11 = *(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, __int128 *, __int64 *))(*(_QWORD *)v10 + 24LL);
    sub_18001D3AC(v4);
    ID = ILFindLastID(ppidl);
    v9 = v11(v10, ID, a1[12], &xmmword_1805F3388, v4);
    if ( v9 >= 0 )
    {
      v13 = a1[11];
      if ( v13 )
        sub_180294EE0((__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*v4, v13);
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))*v4)(*v4, a3, a4);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
