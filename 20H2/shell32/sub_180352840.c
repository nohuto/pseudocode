/*
 * XREFs of sub_180352840 @ 0x180352840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 */

__int64 __fastcall sub_180352840(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  int v4; // eax

  if ( sub_18004640C(a1) && (v3 = 1, (*(_BYTE *)(v2[72] + 32LL) & 1) != 0) )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 488LL))(v2)
      || (*(_DWORD *)(*(_QWORD *)(a1 + 576) + 48LL) & 0x20000000) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    return (unsigned int)sub_1803541C8(v4, 0, 0, 0, 0LL, 0LL, 0LL, 0);
  }
  return v3;
}
