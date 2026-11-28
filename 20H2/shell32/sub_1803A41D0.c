/*
 * XREFs of sub_1803A41D0 @ 0x1803A41D0
 * Callers:
 *     sub_180030BE8 @ 0x180030BE8 (sub_180030BE8.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2F60 @ 0x1803A2F60 (sub_1803A2F60.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803A41D0(__int64 a1, HKEY a2)
{
  int v4; // ebx
  __int64 i; // rdi
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  BYTE *lpData; // rdx
  LSTATUS v10; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-C8h] BYREF
  BYTE *v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+4Ch] [rbp-B4h]
  _WORD v17[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  for ( i = 0LL; ; ++i )
  {
    v6 = *(int **)(a1 + 64);
    v7 = v6 ? *v6 : 0;
    if ( v4 < 0 )
      break;
    if ( i >= v7 )
    {
      lpData = (BYTE *)&pszStart;
      if ( v14 )
        lpData = v14;
      v10 = RegSetValueExW(a2, L"LastEnum", 0, 7u, lpData, 2 * v15 + 2);
      v4 = v10;
      if ( v10 > 0 )
        v4 = (unsigned __int16)v10 | 0x80070000;
      break;
    }
    v8 = sub_1800A7B40(v6, i);
    if ( v8 && (*(int (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v8 + 144LL))(v8, &v13, &pv) >= 0 )
    {
      if ( (int)sub_180056860((char *)v17, 260LL, (const char *)L"%d,%s", v13, pv) >= 0 )
        v4 = sub_1803A2F60((__int64)&v14, v17);
      CoTaskMemFree(pv);
    }
  }
  CoTaskMemFree(v14);
  return (unsigned int)v4;
}
