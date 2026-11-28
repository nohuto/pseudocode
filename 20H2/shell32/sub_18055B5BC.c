/*
 * XREFs of sub_18055B5BC @ 0x18055B5BC
 * Callers:
 *     sub_18055C590 @ 0x18055C590 (sub_18055C590.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055C1C4 @ 0x18055C1C4 (sub_18055C1C4.c)
 *     sub_18055C2DC @ 0x18055C2DC (sub_18055C2DC.c)
 */

__int64 __fastcall sub_18055B5BC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  int v7; // ebx
  _QWORD *v8; // r8
  __int64 v9; // rdi

  *a3 = 0LL;
  if ( !sub_18004E450(a2, &iid) && !sub_18004E450(v5, &stru_1805F4598) )
  {
    v7 = sub_18055C1C4(a1, a2);
    if ( v7 == -2147467262 )
    {
      v9 = a1 + 208;
      if ( sub_18004E450(a2, &xmmword_1805F45A8) )
      {
        *v8 = v9;
        v7 = 0;
        goto LABEL_8;
      }
      v7 = sub_18055C2DC(v9 + 8, a2);
    }
    if ( v7 < 0 )
      return (unsigned int)v7;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
