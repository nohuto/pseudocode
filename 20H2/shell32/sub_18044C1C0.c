/*
 * XREFs of sub_18044C1C0 @ 0x18044C1C0
 * Callers:
 *     sub_18044C670 @ 0x18044C670 (sub_18044C670.c)
 *     sub_18044CE40 @ 0x18044CE40 (sub_18044CE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044CFE4 @ 0x18044CFE4 (sub_18044CFE4.c)
 *     sub_18044D308 @ 0x18044D308 (sub_18044D308.c)
 */

__int64 __fastcall sub_18044C1C0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  _QWORD *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v15; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v16; // [rsp+38h] [rbp-20h] BYREF

  v7 = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)sub_18044CFE4() )
  {
    v7 = sub_18044D308(a1, a3, &v15, &v16);
    if ( v7 >= 0 )
    {
      v8 = v16;
      if ( (a2 & 0x4000000) != 0 )
      {
        v9 = *v16;
        v10 = a3;
        v11 = v16;
      }
      else
      {
        v11 = v15;
        v10 = 0LL;
        v9 = *v15;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))(v9 + 56))(v11, a2, v10, *a4);
      (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
      v12 = *v8;
      v13 = v8;
LABEL_13:
      (*(void (__fastcall **)(_QWORD *))(v12 + 16))(v13);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD, _QWORD **))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v16) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v16 + 24LL))(v16) )
    {
      if ( (*(int (__fastcall **)(_QWORD *, __int128 *, _QWORD **))(*v16 + 32LL))(v16, &xmmword_1805F52E0, &v15) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))(*v15 + 56LL))(v15, a2, a3, *a4);
        (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
        if ( v7 >= 0 )
          break;
      }
    }
    v13 = v16;
    v12 = *v16;
    goto LABEL_13;
  }
  return (unsigned int)v7;
}
