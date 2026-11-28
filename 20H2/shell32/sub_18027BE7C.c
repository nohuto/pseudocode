/*
 * XREFs of sub_18027BE7C @ 0x18027BE7C
 * Callers:
 *     sub_18027A940 @ 0x18027A940 (sub_18027A940.c)
 *     sub_18027A9B0 @ 0x18027A9B0 (sub_18027A9B0.c)
 *     sub_18027BA70 @ 0x18027BA70 (sub_18027BA70.c)
 * Callees:
 *     sub_1800F797C @ 0x1800F797C (sub_1800F797C.c)
 *     sub_1800F7EC0 @ 0x1800F7EC0 (sub_1800F7EC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027BE7C(unsigned __int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  __int64 *v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147418113;
  if ( *(_QWORD *)(a1 + 296) )
  {
    v8 = sub_1800F7EC0(a1, 1u, 0);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 **))(**(_QWORD **)(a1 + 296) + 120LL))(
             *(_QWORD *)(a1 + 296),
             0LL,
             &stru_1805FF8A8,
             &v12);
      if ( v8 >= 0 )
      {
        v9 = *v12;
        if ( a3 )
          v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v9 + 32))(v12, a3, a4);
        else
          v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v9 + 48))(v12, a2);
        v8 = v10;
        (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
        if ( v8 >= 0 )
          sub_1800F797C(a1);
      }
    }
  }
  return (unsigned int)v8;
}
