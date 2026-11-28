/*
 * XREFs of ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18023FD58
 * Callers:
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x1802A83B8 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?RethrowCaughtException@wil@@YAXXZ @ 0x180161B24 (-RethrowCaughtException@wil@@YAXXZ.c)
 *     ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1801626E0 (-ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180162DFC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18023FAE4 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     _alloca_probe @ 0x1802A8920 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ReportFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        char a10)
{
  bool v10; // di
  const struct wil::FailureInfo *v11; // rdx
  wil *v12; // rcx
  const struct wil::FailureInfo *v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-1508h]
  __int64 v15; // [rsp+48h] [rbp-14E0h]
  __int64 v16; // [rsp+58h] [rbp-14D0h]
  __int64 v17; // [rsp+68h] [rbp-14C0h]
  _BYTE v18[144]; // [rsp+80h] [rbp-14A8h] BYREF
  char v19[1024]; // [rsp+110h] [rbp-1418h] BYREF
  wchar_t v20[2048]; // [rsp+510h] [rbp-1018h] BYREF

  v10 = !a7 && (a10 & 4) == 0 && g_pfnThrowPlatformException;
  wil::details::LogFailure(a1, a2, a3, a6, v14, a6, a7, a8, a9, v15, v20, v16, v19, v17, (unsigned __int64)v18);
  if ( (a10 & 2) == 0 )
  {
    if ( a7 == 3 )
      wil::details::WilFailFast((wil::details *)v18, v11);
    if ( !a7 )
    {
      if ( v10 )
        ((void (__fastcall *)(_BYTE *, wchar_t *))g_pfnThrowPlatformException)(v18, v20);
      if ( (a10 & 4) != 0 )
        wil::RethrowCaughtException(v12);
      wil::ThrowResultException((wil *)v18, v11);
      wil::details::WilFailFast((wil::details *)v18, v13);
    }
  }
}
