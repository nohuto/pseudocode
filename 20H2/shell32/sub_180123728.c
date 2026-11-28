/*
 * XREFs of sub_180123728 @ 0x180123728
 * Callers:
 *     sub_1801226FC @ 0x1801226FC (sub_1801226FC.c)
 *     sub_180122B54 @ 0x180122B54 (sub_180122B54.c)
 *     sub_180122C1C @ 0x180122C1C (sub_180122C1C.c)
 * Callees:
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 *     sub_180121980 @ 0x180121980 (sub_180121980.c)
 *     sub_180121A24 @ 0x180121A24 (sub_180121A24.c)
 *     sub_180121A70 @ 0x180121A70 (sub_180121A70.c)
 *     sub_180121B3C @ 0x180121B3C (sub_180121B3C.c)
 *     sub_180121BAC @ 0x180121BAC (sub_180121BAC.c)
 *     sub_180121EE8 @ 0x180121EE8 (sub_180121EE8.c)
 *     sub_180123348 @ 0x180123348 (sub_180123348.c)
 *     unknown_libname_677 @ 0x18020ED70 (unknown_libname_677.c)
 */

// Hidden C++ exception states: #wind=17
int *sub_180123728()
{
  __int64 v1; // rcx
  __int128 v2; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v3[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v4[3]; // [rsp+48h] [rbp-B8h] BYREF
  char v5[32]; // [rsp+60h] [rbp-A0h] BYREF
  char v6[32]; // [rsp+80h] [rbp-80h] BYREF
  char v7[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v8[24]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v9[24]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v11[48]; // [rsp+110h] [rbp+10h] BYREF
  char vars0; // [rsp+140h] [rbp+40h] BYREF

  if ( dword_1806D8B40 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1806D8B40);
    if ( dword_1806D8B40 == -1 )
    {
      sub_18009FF40(v7, L"microsoft-edge");
      sub_18009FF40(v6, L"Microsoft Corporation");
      *(_QWORD *)&v2 = v6;
      *((_QWORD *)&v2 + 1) = v7;
      sub_180121BAC((__int64)v4, (__int64 *)&v2);
      sub_18009FF40(v5, L"8wekyb3d8bbwe");
      *(_QWORD *)&v2 = v5;
      *((_QWORD *)&v2 + 1) = v6;
      sub_180121BAC((__int64)v3, (__int64 *)&v2);
      sub_180121B3C((__int64)v8, v4);
      sub_180121B3C((__int64)v9, v3);
      sub_180121980(v10, (__int64)v7);
      sub_180121A24((__int64)v11, (__int64)v8);
      sub_180121EE8((__int64)v8);
      sub_180123348((__int64)v3);
      `eh vector destructor iterator'(v5, 32LL, 1LL, unknown_libname_677);
      sub_180123348((__int64)v4);
      `eh vector destructor iterator'(v6, 32LL, 1LL, unknown_libname_677);
      unknown_libname_677(v7);
      *(_QWORD *)&v2 = v10;
      *((_QWORD *)&v2 + 1) = &vars0;
      sub_180121A70(v1, &v2);
      `eh vector destructor iterator'((char *)v10, 80LL, 1LL, (void (*)(void *))sub_180121EC0);
      atexit(sub_18013EBA0);
      Init_thread_footer(&dword_1806D8B40);
    }
  }
  return &dword_1806D8B50;
}
