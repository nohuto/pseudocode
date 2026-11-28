/*
 * XREFs of ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1802D88A0
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1802D97D4 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0EE@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0EE@$$CBGAEAPEBG@Z @ 0x1802D2FA0 (--$TraceDbgMsg@AEAY0EE@$$CBGAEAPEBG@ProjectionManagerTelemetry@@SAXAEAY0EE@$$CBGAEAPEBG@Z.c)
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x1803D7CB4 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 */

__int64 __fastcall CProjectionManager::_DisconnectDisplayIfNeeded(
        CProjectionManager *this,
        struct IProjectionContext *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  HWND v5; // rax
  DWORD WindowThreadProcessId; // ebx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[32]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)v11 = (*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 48LL))(a2);
  v3 = *(_QWORD *)v11;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[68],unsigned short const * &>(v4, v11);
  if ( !v3 )
    return 0LL;
  v5 = (HWND)(*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 64LL))(a2);
  WindowThreadProcessId = GetWindowThreadProcessId(v5, 0LL);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v12, (const WCHAR **)v11);
  v8 = DisconnectDisplay(*(HSTRING *)(v7 + 24), WindowThreadProcessId);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1698LL,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
