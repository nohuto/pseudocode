/*
 * XREFs of wistd::__function::__func__lambda_b6194ac357d9ea40b96c7e88a04a93aa__bool___cdecl(unsigned_short_const__)_::operator() @ 0x1803AC7F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsCortanaShareTarget@@YA_NPEBG@Z @ 0x1803AD530 (-IsCortanaShareTarget@@YA_NPEBG@Z.c)
 */

char __fastcall wistd::__function::__func__lambda_b6194ac357d9ea40b96c7e88a04a93aa__bool___cdecl_unsigned_short_const____::operator()(
        const wchar_t **<__arg_0>,
        const wchar_t **a2)
{
  const wchar_t *v2; // rax
  const wchar_t *v3; // rsi
  char v5; // bl
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = <__arg_0>[2];
  v3 = *a2;
  v5 = 0;
  v7 = 0;
  (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, char *))(**((_QWORD **)v2 + 27) + 232LL))(
    *((_QWORD *)v2 + 27),
    v3,
    0LL,
    &v7);
  if ( !v7 || *((_BYTE *)<__arg_0> + 8) || !IsCortanaShareTarget(v3) )
    return v7;
  return v5;
}
