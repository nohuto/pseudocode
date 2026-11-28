/*
 * XREFs of sub_18039DDEC @ 0x18039DDEC
 * Callers:
 *     sub_1803530EC @ 0x1803530EC (sub_1803530EC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C97FC @ 0x1801C97FC (sub_1801C97FC.c)
 *     sub_18039DD20 @ 0x18039DD20 (sub_18039DD20.c)
 *     sub_18039DF40 @ 0x18039DF40 (sub_18039DF40.c)
 *     sub_18039E660 @ 0x18039E660 (sub_18039E660.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18039DDEC(const WCHAR *a1, __int64 a2)
{
  LPWSTR ExtensionW; // rax
  HRESULT v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v7) = 0;
  ExtensionW = PathFindExtensionW(a1);
  v5 = sub_18039E660(ExtensionW, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned __int8)sub_18039DF40((unsigned int)v7) )
    {
      v7 = 0LL;
      sub_18001D3AC((__int64 *)&v7);
      v5 = sub_1801C97FC(a2, &stru_18060A708, &stru_18060F828, &v7);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, const WCHAR *))(*(_QWORD *)v7 + 40LL))(v7, a1);
      sub_18001D3AC((__int64 *)&v7);
    }
    else
    {
      return (unsigned int)sub_18039DD20((__int64)a1, (unsigned int)v7);
    }
  }
  return (unsigned int)v5;
}
