/*
 * XREFs of sub_180398B78 @ 0x180398B78
 * Callers:
 *     sub_180395370 @ 0x180395370 (sub_180395370.c)
 *     sub_180395390 @ 0x180395390 (sub_180395390.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18039842C @ 0x18039842C (sub_18039842C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180398B78(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  LPVOID v10; // rcx
  LPVOID v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]

  v7 = CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638AC0, &v12);
  if ( v7 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x63u, (__int64)&unk_180638AE0, v7);
  }
  else
  {
    v13 = a4;
    v14 = v12;
    v15 = a3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 8LL))(v12);
    v7 = sub_18039842C(a2, v8, v9, (void (__fastcall *)(__int64, HKEY, WCHAR *, __int64))sub_180398840, (__int64)&v13);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    v10 = v14;
    v14 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
