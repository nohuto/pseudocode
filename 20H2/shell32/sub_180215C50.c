/*
 * XREFs of sub_180215C50 @ 0x180215C50
 * Callers:
 *     sub_180210ABC @ 0x180210ABC (sub_180210ABC.c)
 * Callees:
 *     sub_180033F94 @ 0x180033F94 (sub_180033F94.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180215C50(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = sub_180033F94(dword_1806D5504, &v5, (__int64)&unk_180628890, a2);
  if ( v3 == 1 )
  {
    v3 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_1806289A0, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, void *, IUnknown **))(*(_QWORD *)ppv + 80LL))(ppv, &unk_180628890, &v6);
      if ( v3 >= 0 )
      {
        if ( v5 )
          sub_1800358E4(dword_1806D5504, v6);
        v3 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD *))v6->lpVtbl->QueryInterface)(v6, &unk_180628890, a2);
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
