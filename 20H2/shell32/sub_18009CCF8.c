/*
 * XREFs of sub_18009CCF8 @ 0x18009CCF8
 * Callers:
 *     sub_18009CA98 @ 0x18009CA98 (sub_18009CA98.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_18009CEC4 @ 0x18009CEC4 (sub_18009CEC4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18009CCF8(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-29h] BYREF
  unsigned int v10; // [rsp+2Ch] [rbp-1Dh]
  _QWORD v11[4]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp+7h] BYREF
  __int16 v13; // [rsp+68h] [rbp+1Fh]
  char v14; // [rsp+70h] [rbp+27h] BYREF
  int v15; // [rsp+74h] [rbp+2Bh] BYREF
  unsigned int v16; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = a4;
  v15 = 0;
  v14 = 1;
  LOBYTE(a2) = 1;
  sub_18009CE10(&unk_1806DA808, a2, 0LL);
  v11[0] = a1;
  v11[1] = &v16;
  v11[2] = &v15;
  v11[3] = &v14;
  v12[0] = retaddr;
  v12[1] = "shell\\shell32\\propertreehost.cpp";
  v12[2] = "DarkTheme_NavPane";
  v13 = 380;
  LOBYTE(v6) = 101;
  LOBYTE(v7) = 1;
  sub_18009CE10(&unk_1806DA808, v7, v6);
  sub_180063BEC(&v9);
  result = sub_18009CEC4(v11);
  if ( (int)result < 0 )
    result = sub_1801DF924((unsigned int)result, &v9, 10397285LL, v12);
  if ( v9 )
  {
    result = v10;
    *(_DWORD *)(v9 + 16) = v10;
  }
  if ( v14 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 32LL))(a3, v16, v15 & 0xFFFFFF);
  return result;
}
