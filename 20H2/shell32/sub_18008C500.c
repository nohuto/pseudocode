/*
 * XREFs of sub_18008C500 @ 0x18008C500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800CBB4C @ 0x1800CBB4C (sub_1800CBB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008C500(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ecx
  unsigned int v4; // eax
  bool v5; // zf
  unsigned int v6; // eax
  int v8; // eax
  unsigned int v9; // ebx
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v11; // [rsp+40h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 64), &CLSID_IBrowserSettings, &stru_1805F65A0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a1 + 732);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  SHGetSetSettings(&v11, 0x1000008u, 0);
  if ( (*((_BYTE *)&v11 + 28) & 0x10) == 0 || (*(_BYTE *)(a1 + 732) & 2) != 0 )
    v3 = 0;
  else
    v3 = 8;
  v4 = v3 | *(_DWORD *)(a1 + 784) & 0xFFFFFFF7;
  v5 = (*(_BYTE *)(a1 + 928) & 0x20) == 0;
  *(_DWORD *)(a1 + 784) = v4;
  if ( v5 )
  {
    sub_1800CAB4C(
      -2147483647,
      (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      (unsigned int)L"ShowEncryptCompressedColor",
      0LL);
    v6 = *(_DWORD *)(a1 + 784) ^ *(_DWORD *)(a1 + 784) & 4;
  }
  else
  {
    v6 = v4 & 0xFFFFFFFB;
  }
  *(_DWORD *)(a1 + 784) = v6;
  if ( !*(_QWORD *)(a1 + 848) )
    return 0LL;
  LOBYTE(v2) = (v6 & 8) != 0;
  v8 = sub_1800CBB4C(a1 - 72, v2);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 4451, (int)"shell\\shell32\\listviewhost.cpp", v8);
  return v9;
}
