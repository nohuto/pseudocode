/*
 * XREFs of sub_180351D10 @ 0x180351D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 */

__int64 __fastcall sub_180351D10(_QWORD *a1, _DWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  int v6; // eax

  v4 = -2147467259;
  if ( sub_18004640C((__int64)a1) && (*(_BYTE *)(v5[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v5 + 488LL))(v5)
      && (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 528LL))(a1) )
    {
      v4 = 0;
      *a2 = *(_DWORD *)(a1[72] + 72LL);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *))(*v5 + 568LL))(v5);
    return (unsigned int)sub_1803541C8(v6, 0, 0, (_DWORD)a2, 0LL, 0LL, 0LL, 0) == 0 ? 0x80004005 : 0;
  }
  return v4;
}
