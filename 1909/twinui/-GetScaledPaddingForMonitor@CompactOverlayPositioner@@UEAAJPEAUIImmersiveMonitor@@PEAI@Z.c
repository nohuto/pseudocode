/*
 * XREFs of ?GetScaledPaddingForMonitor@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@PEAI@Z @ 0x18019AA60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetScaledPaddingForMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        unsigned int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  char v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, char *))(*(_QWORD *)a2 + 112LL))(
         a2,
         &nNumerator,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a3 = MulDiv(30, nNumerator, 96);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B6,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
