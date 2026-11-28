/*
 * XREFs of sub_18045F630 @ 0x18045F630
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045F88C @ 0x18045F88C (sub_18045F88C.c)
 *     sub_180461050 @ 0x180461050 (sub_180461050.c)
 */

__int64 __fastcall sub_18045F630(__int64 a1, __int64 a2)
{
  int i; // ebx
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-28h] BYREF

  LODWORD(v7) = 1;
  i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 72LL))(
        *(_QWORD *)(a1 + 128),
        0LL,
        0LL,
        1LL);
  if ( i >= 0 )
  {
    v5 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v9); i >= 0; ++v5 )
    {
      if ( (int)v5 >= v9 )
        break;
      i = sub_180461050(a1);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v5, v10);
        if ( i >= 0 )
          sub_18045F88C(a1, *(_QWORD *)(a1 + 128), v10, a2, v7);
      }
    }
    (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
  }
  return (unsigned int)i;
}
