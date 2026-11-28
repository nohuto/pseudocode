/*
 * XREFs of sub_1802A3C20 @ 0x1802A3C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B97B8 @ 0x1801B97B8 (sub_1801B97B8.c)
 *     sub_180226C68 @ 0x180226C68 (sub_180226C68.c)
 *     sub_18029BFE0 @ 0x18029BFE0 (sub_18029BFE0.c)
 *     sub_18029DE20 @ 0x18029DE20 (sub_18029DE20.c)
 *     sub_1802A3780 @ 0x1802A3780 (sub_1802A3780.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A3C20(__int64 a1, HSTRING a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  HSTRING *v8; // rax
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( !a2 )
    goto LABEL_11;
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)a2 + 136LL))(a2, &string);
  if ( v4 >= 0 )
  {
    v4 = sub_18029DE20(&string, (PCWSTR *)&v10);
    if ( v4 >= 0
      && !sub_1802A3780(v5, (const WCHAR *)v10, L"http")
      && !sub_1802A3780(v6, (const WCHAR *)v10, L"https")
      && !sub_1802A3780(v7, (const WCHAR *)v10, L"ms-windows-store") )
    {
      v4 = -2147024809;
      v8 = sub_18029BFE0(&v11);
      RoOriginateError(2147942487LL, *v8);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  if ( v4 >= 0 )
  {
LABEL_11:
    sub_180226C68((RTL_SRWLOCK *)(a1 + 208), &v10);
    if ( *(HSTRING *)(a1 + 256) != a2 )
    {
      string = a2;
      sub_180021C14((__int64 *)&string);
      string = *(HSTRING *)(a1 + 256);
      *(_QWORD *)(a1 + 256) = a2;
      sub_18001D3AC((__int64 *)&string);
    }
    sub_1801B97B8(&v10);
  }
  return (unsigned int)v4;
}
