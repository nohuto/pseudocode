/*
 * XREFs of sub_18049ACC4 @ 0x18049ACC4
 * Callers:
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 * Callees:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049B1A0 @ 0x18049B1A0 (sub_18049B1A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049ACC4(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  LPWSTR v6; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+44h] [rbp-24h]
  LPWSTR ppwsz; // [rsp+48h] [rbp-20h] BYREF

  sub_1800BA6A0(*(_QWORD *)(a1 + 24), (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
    sub_180025D70(v4);
  ppwsz = 0LL;
  v5 = SHStrDupW(a2, &ppwsz);
  if ( v5 >= 0 )
  {
    v5 = sub_18049B1A0(a1, ppwsz);
    if ( v5 >= 0 )
    {
      v10 = 0;
      v8[0] = sub_1800DAAA0;
      v8[1] = ppwsz;
      v9 = lstrlenW(ppwsz);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(
             *(_QWORD *)(a1 + 16),
             v8,
             a1,
             0LL);
    }
  }
  v6 = ppwsz;
  ppwsz = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
