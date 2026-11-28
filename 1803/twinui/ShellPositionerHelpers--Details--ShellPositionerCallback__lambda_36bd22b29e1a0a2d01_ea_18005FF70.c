/*
 * XREFs of ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa___::Invoke @ 0x18005FF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa___::Invoke(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 56LL))(
         a2,
         *(_QWORD *)(a1 + 48),
         *(unsigned __int8 *)(a1 + 56));
  v3 = v2;
  if ( v2 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      370LL,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
