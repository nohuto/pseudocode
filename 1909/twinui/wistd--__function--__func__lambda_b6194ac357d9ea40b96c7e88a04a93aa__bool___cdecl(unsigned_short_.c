/*
 * XREFs of wistd::__function::__func__lambda_b6194ac357d9ea40b96c7e88a04a93aa__bool___cdecl(unsigned_short_const__)_::operator() @ 0x1803AB7D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsCortanaShareTarget@@YA_NPEBG@Z @ 0x1803AC510 (-IsCortanaShareTarget@@YA_NPEBG@Z.c)
 */

char __fastcall wistd::__function::__func__lambda_b6194ac357d9ea40b96c7e88a04a93aa__bool___cdecl_unsigned_short_const____::operator()(
        __int64 a1,
        const unsigned __int16 **a2)
{
  __int64 v2; // rax
  const unsigned __int16 *v3; // rsi
  char v5; // bl
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *a2;
  v5 = 0;
  v7 = 0;
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, char *))(**(_QWORD **)(v2 + 216) + 232LL))(
    *(_QWORD *)(v2 + 216),
    v3,
    0LL,
    &v7);
  if ( !v7 || *(_BYTE *)(a1 + 8) || !IsCortanaShareTarget(v3) )
    return v7;
  return v5;
}
