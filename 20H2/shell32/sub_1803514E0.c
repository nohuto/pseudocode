/*
 * XREFs of sub_1803514E0 @ 0x1803514E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 */

__int64 __fastcall sub_1803514E0(_QWORD *a1, _WORD *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rcx
  int v8; // eax

  v3 = 0;
  *a2 = 0;
  if ( sub_18004640C((__int64)a1) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 488LL))(v7)
      && (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 528LL))(a1) )
    {
      LOBYTE(v3) = (int)sub_180055790(a2, a3, *(_QWORD *)(a1[72] + 120LL)) >= 0;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
    return (unsigned int)sub_1803541C8(v8, 0, 0, 0, 0LL, 0LL, (__int64)a2, a3);
  }
  return v3;
}
