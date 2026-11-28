/*
 * XREFs of sub_180352080 @ 0x180352080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 */

__int64 __fastcall sub_180352080(_QWORD *a1)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rcx
  int v4; // eax
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( sub_18004640C((__int64)a1) && (*(_BYTE *)(v3[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 488LL))(v3)
      && (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 528LL))(a1) )
    {
      return *(unsigned int *)(a1[72] + 60LL);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *))(*v3 + 568LL))(v3);
    sub_1803541C8(v4, 0, 0, 0, 0LL, (__int64)&v6, 0LL, 0);
    return v6;
  }
  return v1;
}
