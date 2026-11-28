/*
 * XREFs of sub_180065180 @ 0x180065180
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180065098 @ 0x180065098 (sub_180065098.c)
 *     sub_18006510C @ 0x18006510C (sub_18006510C.c)
 *     sub_180065280 @ 0x180065280 (sub_180065280.c)
 *     sub_1800D1C40 @ 0x1800D1C40 (sub_1800D1C40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180065180(__int64 a1, __int64 a2, int a3)
{
  int v5; // r14d
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( !a3 )
  {
    if ( !sub_18006510C(a1, a2)
      || !(unsigned __int8)sub_1800D1C40(a1 - 336, a2)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 80) + 88LL))(
                 *(_QWORD *)(a1 + 80),
                 a2,
                 2LL,
                 2LL),
          v5 >= 0) )
    {
      if ( (unsigned __int8)sub_180065280(a2) )
      {
        v9 = 0LL;
        v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 80);
        v8 = **v7;
        sub_18001D3AC(&v9);
        if ( v8(v7, &unk_1805F8748, &v9) >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, a2, *(unsigned int *)(a1 + 244));
        sub_18001D3AC(&v9);
      }
    }
    sub_180065098(a1 - 336, a2);
  }
  return (unsigned int)v5;
}
