/*
 * XREFs of sub_1C0052050 @ 0x1C0052050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__int64 __fastcall sub_1C0052050(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, char *a5, char a6)
{
  unsigned __int16 v7; // di
  void (__fastcall *v9)(_QWORD); // rax
  void (__fastcall *v10)(_QWORD); // rax
  _WORD v12[2]; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+24h] [rbp-54h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 (__fastcall *(__fastcall *v15)(__int64))(_QWORD); // [rsp+30h] [rbp-48h]
  __int64 (__fastcall *(__fastcall *v16)(__int64))(_QWORD); // [rsp+38h] [rbp-40h]
  char (__fastcall *v17)(__int64, char, __int64, int); // [rsp+40h] [rbp-38h]
  __int64 (__fastcall *v18)(); // [rsp+48h] [rbp-30h]
  __int64 (__fastcall *v19)(); // [rsp+50h] [rbp-28h]
  __int64 (__fastcall *v20)(__int64, _BYTE *); // [rsp+58h] [rbp-20h]
  __int64 (__fastcall *(__fastcall *v21)(__int64, _DWORD *))(_QWORD); // [rsp+60h] [rbp-18h]

  v13 = 0;
  v7 = a4;
  v12[0] = 72;
  v15 = sub_1C000E9E0;
  v16 = sub_1C000EA50;
  v17 = sub_1C001AF90;
  v18 = sub_1C0052C20;
  v19 = sub_1C0053E80;
  v20 = sub_1C003E030;
  v21 = sub_1C001AF60;
  if ( a4 < 0x30u )
    return 3221225473LL;
  if ( a4 > 0x48u )
    v7 = 72;
  if ( a6 )
  {
    v9 = *(void (__fastcall **)(_QWORD))(a1 + 1312);
    if ( v9 )
      v9(*(_QWORD *)(a1 + 1296));
    sub_1C000F800((char *)(a1 + 1288), a5, v7);
    v10 = *(void (__fastcall **)(_QWORD))(a1 + 1304);
    if ( v10 )
      v10(*(_QWORD *)(a1 + 1296));
  }
  v12[1] = a3;
  v14 = a1;
  sub_1C000F800(a5, (char *)v12, v7);
  return 0LL;
}
