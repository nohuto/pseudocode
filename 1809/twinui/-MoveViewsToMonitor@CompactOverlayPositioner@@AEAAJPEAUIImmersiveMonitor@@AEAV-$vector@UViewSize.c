/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x18017CCFC
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18017AD18 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18017C7D0 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017CA80 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18017E460 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18003CFE0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18017A668 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18017BC54 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        char a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v8)(__int64, int *); // rax
  int v9; // ebx
  __int64 v10; // rdx
  int SystemMetrics; // ebx
  int v13; // ebx
  int v14; // eax
  struct IApplicationView *v15; // rdx
  int v16; // r12d
  unsigned int v17; // r14d
  _QWORD *v18; // rax
  int v19; // esi
  int v20; // r13d
  __int64 *v21; // rbx
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v23; // rcx
  int v24; // edx
  int v25; // r8d
  char v26; // cl
  __int64 v27; // rax
  __int64 *v28; // rbx
  __int64 v29; // r8
  int v30; // eax
  unsigned int v31; // edi
  int v32; // [rsp+30h] [rbp-51h] BYREF
  int v33; // [rsp+34h] [rbp-4Dh] BYREF
  int v34; // [rsp+38h] [rbp-49h]
  unsigned int v35; // [rsp+3Ch] [rbp-45h]
  HWND__ v36; // [rsp+40h] [rbp-41h] BYREF
  int v37; // [rsp+44h] [rbp-3Dh]
  __int64 *v38; // [rsp+48h] [rbp-39h]
  _QWORD *v39; // [rsp+50h] [rbp-31h]
  __int128 v40; // [rsp+58h] [rbp-29h] BYREF
  char v41[8]; // [rsp+68h] [rbp-19h] BYREF
  __int64 *v42; // [rsp+70h] [rbp-11h]
  __int64 v43; // [rsp+78h] [rbp-9h]
  __int64 v44; // [rsp+80h] [rbp-1h]
  int v45; // [rsp+88h] [rbp+7h] BYREF
  int v46; // [rsp+8Ch] [rbp+Bh]
  int v47; // [rsp+90h] [rbp+Fh]
  int v48; // [rsp+94h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v5 = *(_QWORD *)a2;
  v43 = a2;
  v44 = a1;
  v42 = a4;
  v8 = *(__int64 (__fastcall **)(__int64, int *))(v5 + 88);
  v39 = a3;
  v9 = v8(a2, &v45);
  if ( v9 < 0 )
  {
    v10 = 1038LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)(a1 + 104) + 32LL))(a1 + 104, a2, &v32);
  if ( v9 < 0 )
  {
    v10 = 1039LL;
    goto LABEL_3;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)a2 + 112LL))(a2, &v33, v41);
  if ( v9 < 0 )
  {
    v10 = 1043LL;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v13 = SystemMetrics - GetSystemMetrics(5);
  v14 = GetSystemMetrics(92);
  v16 = v32;
  v34 = v13 + v14 + v47 - v32;
  v35 = v32 + v46;
  v17 = v32 + v46;
  v18 = v39;
  v19 = v34;
  v20 = -v32;
  v21 = (__int64 *)*v39;
LABEL_9:
  v38 = v21;
  if ( v21 != (__int64 *)v18[1] )
  {
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*v21,
                                        v15);
    CompactOverlayPositioner::GetNonClientArea(v23, &v36, WindowForView, (LONG *)v21 + 2, v33);
    v24 = *((_DWORD *)v21 + 2) + v36.unused;
    v25 = *((_DWORD *)v21 + 3) + v37;
    while ( 1 )
    {
      v26 = 0;
      if ( (int)(v17 + v25) > v48 || v19 - v24 < v45 )
      {
        v19 = v34;
        v17 = v35;
      }
      else
      {
        v27 = *v42;
        do
        {
          if ( v27 == v42[1] )
            break;
          if ( *(_DWORD *)(v27 + 8) == v19 && *(_DWORD *)(v27 + 4) == v17 )
            v26 = 1;
          v27 += 16LL;
        }
        while ( !v26 );
        if ( !v26 )
        {
LABEL_23:
          v28 = v38;
          HIDWORD(v40) = v17 + v25;
          *(_QWORD *)((char *)&v40 + 4) = __PAIR64__(v19, v17);
          v29 = *v38;
          LODWORD(v40) = v19 - v24;
          v30 = CompactOverlayPositioner::ApplyStyleToView(v44, v43, v29, a5 + 4, &v40);
          v31 = v30;
          if ( v30 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x453,
              (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
              (const char *)(unsigned int)v30);
            return v31;
          }
          v18 = v39;
          v19 += v20;
          v17 += v16;
          v21 = v28 + 2;
          goto LABEL_9;
        }
        v19 += v20;
        v17 += v16;
      }
      if ( !v26 )
        goto LABEL_23;
    }
  }
  return 0LL;
}
