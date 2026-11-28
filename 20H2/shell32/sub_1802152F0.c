/*
 * XREFs of sub_1802152F0 @ 0x1802152F0
 * Callers:
 *     sub_1802150A0 @ 0x1802150A0 (sub_1802150A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_1802150A0 @ 0x1802150A0 (sub_1802150A0.c)
 *     sub_18021CEDC @ 0x18021CEDC (sub_18021CEDC.c)
 */

__int64 __fastcall sub_1802152F0(__int64 a1, __int64 a2, int a3, unsigned int *a4, BOOL *a5)
{
  int v8; // esi
  int v9; // r14d
  unsigned int v10; // ebx
  BOOL *v11; // rax
  int v12; // eax
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  int v17; // [rsp+48h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_18060E100, &v16);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v17 = 2;
    v10 = 1;
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_20;
      if ( (int)sub_1801C0080(v16, (__int64)&stru_1805FABD0, &v15) < 0 )
        break;
      if ( !a5 || *a5 )
        v11 = 0LL;
      else
        v11 = a5;
      v8 = sub_1802150A0(a1, v15, a3, &v17, v11);
      if ( !v17 )
        v9 = 1;
      (*(void (**)(void))(*(_QWORD *)v15 + 16LL))();
      v12 = v17;
      if ( v17 == 1 )
        goto LABEL_16;
    }
    v12 = v17;
LABEL_16:
    if ( v8 < 0 )
    {
LABEL_20:
      v10 = *a4;
      goto LABEL_21;
    }
    if ( v12 != 1 )
      v10 = v9 == 0 ? 2 : 0;
    *a4 = v10;
LABEL_21:
    sub_18021CEDC(a2, L"ES", v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
