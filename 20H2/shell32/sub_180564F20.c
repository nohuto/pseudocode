/*
 * XREFs of sub_180564F20 @ 0x180564F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180356D64 @ 0x180356D64 (sub_180356D64.c)
 */

__int64 __fastcall sub_180564F20(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  HSTRING_HEADER *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.UI.Popups.UICommand", 0x1Cu, 0x1Bu);
  v4 = sub_180356D64(v11, &v8);
  if ( v4 >= 0 )
  {
    v5 = v8;
    v9 = *(const WCHAR **)(a1 + 96);
    v6 = sub_1800AD8A4(&hstringHeader, &v9);
    v4 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v5 + 56LL))(v5, v6[1].Reserved.Reserved1);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 72LL))(v8, a1 - 40);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD *))v8)(v8, &qword_180603F90, a2);
    }
  }
  sub_18001D3AC(&v8);
  return (unsigned int)v4;
}
