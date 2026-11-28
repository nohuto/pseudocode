/*
 * XREFs of ?GetCompactOverlaySizeConstraintsForMonitor@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x18017B820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetCompactOverlaySizeConstraintsForMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4,
        struct tagSIZE *a5)
{
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct tagSIZE v11; // [rsp+20h] [rbp-20h]
  __int128 v12; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a3 = 0LL;
  *a4 = 0LL;
  *a5 = 0LL;
  v7 = *(_QWORD *)a2;
  v12 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v7 + 72))(a2, &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a3 = (struct tagSIZE)0x9600000096LL;
    *a4 = (struct tagSIZE)0x1F4000001F4LL;
    v11.cx = (DWORD2(v12) - (int)v12) / 2;
    v11.cy = (HIDWORD(v12) - DWORD1(v12)) / 2;
    *a5 = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x310,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
