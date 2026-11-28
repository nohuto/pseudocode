/*
 * XREFs of sub_180214F10 @ 0x180214F10
 * Callers:
 *     sub_1802150A0 @ 0x1802150A0 (sub_1802150A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0080 @ 0x1801C0080 (sub_1801C0080.c)
 *     sub_1802150A0 @ 0x1802150A0 (sub_1802150A0.c)
 *     sub_18021CEDC @ 0x18021CEDC (sub_18021CEDC.c)
 */

__int64 __fastcall sub_180214F10(int a1, __int64 a2, int a3, int *a4, BOOL *a5)
{
  int v7; // esi
  int v8; // r15d
  int v9; // r14d
  BOOL v10; // ebx
  int v11; // eax
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h] BYREF
  int v17; // [rsp+50h] [rbp-18h] BYREF
  int v18; // [rsp+54h] [rbp-14h] BYREF

  if ( a5 )
    *a5 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_18060E100, &v16);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = 1;
    v10 = a5 != 0LL;
    while ( v9 != 2 || v10 )
    {
      if ( v7 < 0 )
        goto LABEL_27;
      if ( (int)sub_1801C0080(v16, (__int64)&stru_1805FABD0, &v15) < 0 )
        break;
      v18 = 0;
      v17 = 0;
      v7 = sub_1802150A0(a1, v15, a3, (unsigned int)&v17, (unsigned __int64)&v18 & -(__int64)v10);
      if ( v7 >= 0 )
      {
        if ( v17 )
        {
          if ( v17 == 2 )
            v9 = 2;
          else
            v10 = v10 && (v17 == 1 || v18);
        }
        else
        {
          v8 = 1;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( v7 >= 0 )
    {
      v11 = v9 == 2 ? 2 : v8 == 0;
      *a4 = v11;
      if ( a5 )
      {
        if ( v9 == 2 )
          *a5 = v10;
      }
    }
LABEL_27:
    sub_18021CEDC(a2, L"ES", (unsigned int)*a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v7;
}
