/*
 * XREFs of sub_18057A820 @ 0x18057A820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_18057A0B4 @ 0x18057A0B4 (sub_18057A0B4.c)
 *     sub_18057A77C @ 0x18057A77C (sub_18057A77C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_18057A820(__int64 a1, ...)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-50h] BYREF
  int v5; // [rsp+2Ch] [rbp-44h]
  _QWORD *v6[3]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v7[3]; // [rsp+48h] [rbp-28h] BYREF
  __int16 v8; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v10; // [rsp+88h] [rbp+18h] BYREF
  va_list va; // [rsp+88h] [rbp+18h]
  __int64 v12; // [rsp+90h] [rbp+20h] BYREF
  va_list va1; // [rsp+90h] [rbp+20h]
  va_list va2; // [rsp+98h] [rbp+28h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy((va_list)v6, va);
  va_copy((va_list)&v6[1], va1);
  va_copy((va_list)&v6[2], va2);
  v7[0] = retaddr;
  v7[1] = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v7[2] = "AddOrReplace";
  v8 = 30;
  sub_18057A77C(dword_1806D8FA0, 1u);
  sub_180063BEC(&v4);
  v1 = sub_18057A0B4(v6);
  v2 = v1;
  if ( v1 < 0 )
    sub_1801DF924(v1, (__int64)&v4, 0xCADC20u, (__int64)v7);
  if ( v4 )
    *(_DWORD *)(v4 + 16) = v5;
  return v2;
}
