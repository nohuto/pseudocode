/*
 * XREFs of sub_18044C314 @ 0x18044C314
 * Callers:
 *     sub_18044C870 @ 0x18044C870 (sub_18044C870.c)
 *     sub_18044CF00 @ 0x18044CF00 (sub_18044CF00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044CFE4 @ 0x18044CFE4 (sub_18044CFE4.c)
 *     sub_18044D308 @ 0x18044D308 (sub_18044D308.c)
 */

__int64 __fastcall sub_18044C314(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  _QWORD *v8; // rsi
  int v9; // eax
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-20h] BYREF

  v7 = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)sub_18044CFE4() )
  {
    v7 = sub_18044D308(a1, a3, &v13, &v14);
    if ( v7 >= 0 )
    {
      v8 = v14;
      if ( (a2 & 0x4000000) != 0 )
        v9 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, _QWORD))(*v14 + 64LL))(
               v14,
               a2,
               a3,
               a4,
               *(_QWORD *)(a4 + 16));
      else
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v13 + 64LL))(
               v13,
               a2,
               0LL,
               a4,
               *(_QWORD *)(a4 + 16));
      v7 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v10 = *v8;
      v11 = v8;
LABEL_13:
      (*(void (__fastcall **)(_QWORD *))(v10 + 16))(v11);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD, _QWORD **))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v14) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v14 + 24LL))(v14) )
    {
      if ( (*(int (__fastcall **)(_QWORD *, __int128 *, __int64 *))(*v14 + 32LL))(v14, &xmmword_1805F52E0, &v13) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 64LL))(
               v13,
               a2,
               a3,
               a4,
               *(_QWORD *)(a4 + 16));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        if ( v7 >= 0 )
          break;
      }
    }
    v11 = v14;
    v10 = *v14;
    goto LABEL_13;
  }
  return (unsigned int)v7;
}
