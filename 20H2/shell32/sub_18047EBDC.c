/*
 * XREFs of sub_18047EBDC @ 0x18047EBDC
 * Callers:
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802839E4 @ 0x1802839E4 (sub_1802839E4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047EBDC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  char v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  v10 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers", 0x3Fu, 0x3Eu);
  if ( (int)sub_1802839E4(v10, &v13) < 0 )
    goto LABEL_9;
  v11 = 0;
  v2 = v13;
  v3 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v13 + 56LL);
  v4 = sub_1800AD8A4(&hstringHeader, *(const WCHAR ***)a1);
  v5 = v3(v2, v4[1].Reserved.Reserved1, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v11 )
    {
      v12[0] = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 72LL))(v13, v12);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 518;
        goto LABEL_7;
      }
      **(_DWORD **)(a1 + 8) = v12[0] == 0;
    }
LABEL_9:
    v6 = 0;
    goto LABEL_10;
  }
  v7 = 514;
LABEL_7:
  sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\prshtcpp.cpp", v5);
LABEL_10:
  sub_18001D3AC(&v13);
  return v6;
}
