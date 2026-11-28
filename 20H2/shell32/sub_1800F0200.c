/*
 * XREFs of sub_1800F0200 @ 0x1800F0200
 * Callers:
 *     sub_1800F0050 @ 0x1800F0050 (sub_1800F0050.c)
 *     sub_180415B90 @ 0x180415B90 (sub_180415B90.c)
 * Callees:
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800C57B4 @ 0x1800C57B4 (sub_1800C57B4.c)
 *     sub_1800F0338 @ 0x1800F0338 (sub_1800F0338.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F0200(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v3[3]; // [rsp+28h] [rbp-11h] BYREF
  __int16 v4; // [rsp+40h] [rbp+7h]
  _QWORD v5[2]; // [rsp+48h] [rbp+Fh] BYREF
  __int64 (__fastcall **v6)(_QWORD, __int64); // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v7; // [rsp+60h] [rbp+27h]
  unsigned int v8; // [rsp+6Ch] [rbp+33h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = a1;
  v3[0] = retaddr;
  v3[1] = "shell\\shell32\\appcontrolhost.cpp";
  v3[2] = "SetCFDLabelColor";
  v4 = 352;
  sub_18009CE10(dword_1806DA808, 1u, 120);
  v5[0] = off_1805B1698;
  v5[1] = &v2;
  sub_1800F0338(&v6, 10397285LL, v3);
  result = sub_1800C57B4((__int64)v5, &v6);
  if ( v7 )
  {
    result = v8;
    *(_DWORD *)(v7 + 16) = v8;
  }
  return result;
}
