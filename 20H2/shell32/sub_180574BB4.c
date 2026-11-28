/*
 * XREFs of sub_180574BB4 @ 0x180574BB4
 * Callers:
 *     sub_180574F20 @ 0x180574F20 (sub_180574F20.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006EB3C @ 0x18006EB3C (sub_18006EB3C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045E0EC @ 0x18045E0EC (sub_18045E0EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180574BB4(__int64 a1, IBindCtx *a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  sub_18006EB3C(&v7);
  v5 = sub_18045E0EC(&v7, (__int64)L"Don't Resolve Link");
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, _QWORD *))(*(_QWORD *)a1 + 24LL))(
           a1,
           v7,
           &unk_18064F000,
           &stru_1805F46A0,
           a3);
  sub_18001DEC0((__int64 *)&v7);
  return (unsigned int)v5;
}
