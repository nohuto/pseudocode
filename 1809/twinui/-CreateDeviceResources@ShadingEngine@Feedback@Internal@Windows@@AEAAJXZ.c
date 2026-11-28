/*
 * XREFs of ?CreateDeviceResources@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ @ 0x1802258B4
 * Callers:
 *     ?Paint@ShadingEngine@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@@Z @ 0x180226364 (-Paint@ShadingEngine@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ShadingEngine::CreateDeviceResources(
        Windows::Internal::Feedback::ShadingEngine *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 408LL))(*((_QWORD *)this + 12));
  v2 = *((_QWORD *)this + 12);
  v7 = _xmm;
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, char *))(*(_QWORD *)v2 + 64LL))(
         v2,
         &v7,
         0LL,
         (char *)this + 32);
  if ( v3 < 0 )
  {
    v4 = 418LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = *((_QWORD *)this + 12);
  v7 = _xmm;
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, char *))(*(_QWORD *)v6 + 64LL))(
         v6,
         &v7,
         0LL,
         (char *)this + 40);
  if ( v3 < 0 )
  {
    v4 = 419LL;
    goto LABEL_3;
  }
  return 0LL;
}
