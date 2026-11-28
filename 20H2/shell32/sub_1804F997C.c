/*
 * XREFs of sub_1804F997C @ 0x1804F997C
 * Callers:
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F997C(__int64 a1)
{
  unsigned int v2; // ebx
  HRESULT v3; // edi
  LPVOID v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v3 = CoCreateInstance(&stru_18064FD68, 0LL, 1u, &stru_18064B0D8, &v5);
  if ( v3 >= 0 )
  {
    v3 = STORAGE_SHCreateShellItemArrayFromShellItem(*(_QWORD *)(a1 + 328), &stru_1805F5500, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v5 + 32LL))(v5, v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 104LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
