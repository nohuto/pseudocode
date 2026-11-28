/*
 * XREFs of sub_1800114E0 @ 0x1800114E0
 * Callers:
 *     sub_1800113AC @ 0x1800113AC (sub_1800113AC.c)
 * Callees:
 *     sub_1800115F4 @ 0x1800115F4 (sub_1800115F4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800114E0(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 v12; // rax
  _QWORD **v13; // rbx
  int v14; // edi

  v12 = sub_1801119B0(80LL, &unk_1806D9678);
  if ( v12 )
    v13 = (_QWORD **)sub_1800115F4(v12, a1, a2, a3, a4, a5, a6);
  else
    v13 = 0LL;
  if ( v13 )
  {
    ((void (__fastcall *)(_QWORD **))(*v13)[1])(v13);
    v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64, const IID *, _QWORD **))(*v13[2] + 64LL))(
            v13[2],
            96LL,
            &stru_1805F4710,
            v13 + 3);
    if ( v14 >= 0 )
      v14 = ((__int64 (__fastcall *)(_QWORD **, const IID *, __int64))**v13)(v13, &stru_1805F4710, a8);
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v13 )
    ((void (__fastcall *)(_QWORD **))(*v13)[2])(v13);
  return (unsigned int)v14;
}
