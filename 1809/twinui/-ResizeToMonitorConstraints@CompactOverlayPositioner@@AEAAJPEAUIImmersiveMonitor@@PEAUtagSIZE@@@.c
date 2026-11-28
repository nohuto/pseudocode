/*
 * XREFs of ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@@Z @ 0x18017D504
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18017AD18 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017D670 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18017CF5C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::ResizeToMonitorConstraints(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        struct tagSIZE *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  LONG cx; // r8d
  LONG v9; // ecx
  LONG v10; // r9d
  LONG v11; // ecx
  LONG v12; // ecx
  int v13; // edx
  int v14; // r9d
  LONG cy; // ecx
  LONG v16; // eax
  LONG v17; // r8d
  LONG v18; // eax
  LONG v19; // eax
  int v20[2]; // [rsp+30h] [rbp-30h] BYREF
  int v21[2]; // [rsp+38h] [rbp-28h] BYREF
  int v22[2]; // [rsp+40h] [rbp-20h] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  int v24[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v26; // [rsp+80h] [rbp+20h] BYREF
  char v27; // [rsp+98h] [rbp+38h] BYREF

  v5 = (*(__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, int *, int *, int *))(*((_QWORD *)this + 13) + 24LL))(
         (char *)this + 104,
         a2,
         &v23,
         v24,
         v22);
  if ( v5 < 0 )
  {
    v6 = 995LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, char *))(*(_QWORD *)a2 + 112LL))(a2, &v26, &v27);
  if ( v5 < 0 )
  {
    v6 = 999LL;
    goto LABEL_3;
  }
  Geometry::CSize::MulDiv(v20, &v23, v26, 96);
  Geometry::CSize::MulDiv(v21, v24, v26, 96);
  cx = a3->cx;
  v9 = a3->cx;
  if ( v20[0] > a3->cx )
    v9 = v20[0];
  if ( v21[0] >= v9 )
  {
    v10 = a3->cx;
    if ( v20[0] > cx )
      v10 = v20[0];
  }
  else
  {
    v10 = v21[0];
  }
  v11 = v22[0];
  if ( v22[0] >= v10 )
  {
    v12 = a3->cx;
    if ( v20[0] > cx )
      v12 = v20[0];
    if ( v21[0] >= v12 )
    {
      if ( v20[0] > cx )
        cx = v20[0];
      v11 = cx;
    }
    else
    {
      v11 = v21[0];
    }
  }
  v13 = v20[1];
  v14 = v21[1];
  a3->cx = v11;
  cy = a3->cy;
  v16 = cy;
  if ( v13 > cy )
    v16 = v13;
  if ( v14 >= v16 )
  {
    v17 = a3->cy;
    if ( v13 > cy )
      v17 = v13;
  }
  else
  {
    v17 = v14;
  }
  v18 = v22[1];
  if ( v22[1] >= v17 )
  {
    v19 = a3->cy;
    if ( v13 > cy )
      v19 = v13;
    if ( v14 >= v19 )
    {
      if ( v13 > cy )
        cy = v13;
      v18 = cy;
    }
    else
    {
      v18 = v14;
    }
  }
  a3->cy = v18;
  return 0LL;
}
