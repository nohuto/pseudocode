/*
 * XREFs of ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012CF10
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012B420 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18012B6C0 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18012CFF0 (-SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::StorePrimaryMonitorMetrics(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-38h]
  _BYTE v9[8]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_QWORD *)a2;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v2 + 72))(a2, &v10);
  if ( v5 < 0 )
  {
    v6 = 1074LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  LODWORD(v8) = DWORD2(v10) - v10;
  HIDWORD(v8) = HIDWORD(v10) - DWORD1(v10);
  *(_QWORD *)((char *)this + 188) = v8;
  v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, char *, _BYTE *))(*(_QWORD *)a2 + 112LL))(
         a2,
         (char *)this + 196,
         v9);
  if ( v5 < 0 )
  {
    v6 = 1078LL;
    goto LABEL_3;
  }
  return 0LL;
}
