/*
 * XREFs of sub_1802D1360 @ 0x1802D1360
 * Callers:
 *     sub_18000487C @ 0x18000487C (sub_18000487C.c)
 *     sub_1801FA90C @ 0x1801FA90C (sub_1801FA90C.c)
 *     sub_1802D12D0 @ 0x1802D12D0 (sub_1802D12D0.c)
 * Callees:
 *     SHELL32_759 @ 0x180018290 (SHELL32_759.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D1360(_WORD *a1, unsigned int a2, unsigned int a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // r9
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, void *, _QWORD *); // rcx
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF

  *a1 = 0;
  ppv = 0LL;
  v8 = SHELL32_759(&ppv);
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    v9 = *(_QWORD *)ppv;
    if ( a4 )
      v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 80))(ppv, &v19);
    else
      v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(v9 + 88))(ppv, &v19);
    v11 = 0LL;
    v21 = 0LL;
    v8 = v10;
    if ( v10 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *), _QWORD))(*(_QWORD *)v19 + 24LL))(
              v19,
              1LL,
              &v21,
              0LL);
      v11 = v21;
      v8 = v12;
    }
    v13 = 0LL;
    v22 = 0LL;
    if ( v8 >= 0 )
    {
      if ( v11 )
      {
        v14 = (**v11)(v11, &unk_18060E7D8, &v22);
        v13 = v22;
        v8 = v14;
      }
      if ( v8 >= 0 && v13 )
        (*(void (__fastcall **)(__int64, _WORD *, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, a1, a2, a3);
    }
    sub_1800444F8((__int64 *)&ppv);
    v15 = v19;
    v19 = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v16 = v21;
    v21 = 0LL;
    if ( v16 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v16)[2])(v16);
    v17 = v22;
    v22 = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v8;
}
