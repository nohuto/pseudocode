/*
 * XREFs of sub_1804489F4 @ 0x1804489F4
 * Callers:
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 *     sub_180444FEC @ 0x180444FEC (sub_180444FEC.c)
 *     sub_180448078 @ 0x180448078 (sub_180448078.c)
 *     sub_180449AD4 @ 0x180449AD4 (sub_180449AD4.c)
 */

__int64 __fastcall sub_1804489F4(__int64 a1, char a2)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rsi
  char v6; // al
  int v7; // ecx
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-278h] BYREF
  _DWORD v10[148]; // [rsp+30h] [rbp-268h] BYREF

  v4 = 2555907;
  if ( !*(_DWORD *)(a1 + 152) )
  {
    v5 = (const WCHAR *)(a1 + 264);
    *(_DWORD *)(a1 + 152) = 1;
    if ( StrCmpICW((LPCWSTR)(a1 + 264), L"desktop.ini") )
    {
      if ( (a2 & 1) != 0 && *(_QWORD *)(a1 + 232) && (int)sub_180448078(a1, v5, 0, (void **)&v9) >= 0 )
      {
        sub_180297F44(v9, v10);
        if ( (unsigned int)sub_180444FEC(*(LPCWSTR *)(a1 + 232), v5, (__int64)v10) )
        {
          v4 = 2555908;
        }
        else
        {
          v6 = sub_180449AD4(a1);
          v7 = 2555907;
          if ( v6 )
            v7 = 2555908;
          v4 = v7;
        }
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
      }
    }
  }
  return v4;
}
