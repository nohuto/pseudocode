/*
 * XREFs of wistd::__function::__func__lambda_20eecb604df784c60c19f475770bc2ab__long___cdecl(IShellItem2___enum_DESTLISTTYPE_bool__)_::operator() @ 0x180497C80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_20eecb604df784c60c19f475770bc2ab__long___cdecl_IShellItem2___enum_DESTLISTTYPE_bool____::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool **a4)
{
  bool *v4; // rdi
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4;
  **a4 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
             &v7);
  if ( (int)result >= 0 )
    *v4 = v7 >= *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
  return result;
}
