/*
 * XREFs of ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::Invoke @ 0x18000D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::Invoke(
        IBasicPositioner *positioner,
        __int64 a2)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, IBasicPositioner_vtbl *, _QWORD))(*(_QWORD *)a2 + 56LL))(
         a2,
         positioner[6].__vftable,
         LOBYTE(positioner[7].__vftable));
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x186u, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v2);
  else
    return 0;
  return v3;
}
