/*
 * XREFs of sub_180429CDC @ 0x180429CDC
 * Callers:
 *     sub_180429BA0 @ 0x180429BA0 (sub_180429BA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211234 @ 0x180211234 (sub_180211234.c)
 *     sub_18023FD24 @ 0x18023FD24 (sub_18023FD24.c)
 */

__int64 __fastcall sub_180429CDC(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // ecx
  _DWORD v15[4]; // [rsp+20h] [rbp-51h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-41h] BYREF
  int v17; // [rsp+40h] [rbp-31h]
  int v18; // [rsp+44h] [rbp-2Dh]
  __int64 v19; // [rsp+48h] [rbp-29h]
  __int64 v20; // [rsp+50h] [rbp-21h]
  __int64 v21; // [rsp+58h] [rbp-19h]
  __int128 v22; // [rsp+60h] [rbp-11h]
  __int64 v23; // [rsp+70h] [rbp-1h]
  __int64 v24; // [rsp+80h] [rbp+Fh] BYREF

  v5 = *a2;
  v8 = 0;
  v15[0] = 0;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v5 + 88))(a2, &v24) >= 0 )
  {
    v18 = 0;
    v22 = 0LL;
    v23 = 0LL;
    v16[0] = a1;
    v17 = ((unsigned __int8)sub_18023FD24((__int64)a2) >> 1) & 1;
    v16[1] = v24;
    v19 = a4;
    v20 = a3;
    v21 = a5;
    v12 = sub_180211234((__int64)v16, v15, v11);
    v13 = v15[0];
    if ( v12 < 0 )
      v13 = 0;
    v8 = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v8;
}
