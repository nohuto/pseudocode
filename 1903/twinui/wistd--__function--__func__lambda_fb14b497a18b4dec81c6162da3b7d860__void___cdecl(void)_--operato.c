/*
 * XREFs of wistd::__function::__func__lambda_fb14b497a18b4dec81c6162da3b7d860__void___cdecl(void)_::operator() @ 0x1803706F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall wistd::__function::__func__lambda_fb14b497a18b4dec81c6162da3b7d860__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v1 + 152) )
    LODWORD(v1) = PostThreadMessageW(*(_DWORD *)(v1 + 216), 0x12u, 0LL, 0LL);
  return v1;
}
