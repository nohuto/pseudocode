/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18017CED0
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18017A78C (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18017C450 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017C700 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18017C984 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18017E9C0 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180033EFC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x180179EBC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18017B8A4 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        _QWORD *a3,
        __int64 *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  int v9; // ebx
  __int64 v10; // rdx
  int SystemMetrics; // ebx
  int v13; // ebx
  int v14; // eax
  struct IApplicationView *v15; // rdx
  int v16; // r12d
  int v17; // r14d
  _QWORD *v18; // rax
  int v19; // esi
  int v20; // r13d
  __int64 v21; // rbx
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v23; // rcx
  int v24; // edx
  int v25; // r10d
  int v26; // r8d
  char v27; // cl
  __int64 v28; // rax
  bool v29; // zf
  int v30; // r9d
  int v31; // eax
  __int64 (__fastcall ***v32)(ApplicationViewHelpers *, GUID *, __int64 *); // r8
  char v33; // r9
  int v34; // eax
  unsigned int v35; // edi
  int v36; // [rsp+30h] [rbp-59h] BYREF
  int v37; // [rsp+34h] [rbp-55h] BYREF
  int v38; // [rsp+38h] [rbp-51h]
  int v39; // [rsp+3Ch] [rbp-4Dh]
  int v40; // [rsp+40h] [rbp-49h]
  HWND__ v41; // [rsp+48h] [rbp-41h] BYREF
  int v42; // [rsp+4Ch] [rbp-3Dh]
  _QWORD *v43; // [rsp+50h] [rbp-39h]
  _BYTE v44[8]; // [rsp+58h] [rbp-31h] BYREF
  __int64 *v45; // [rsp+60h] [rbp-29h]
  __int64 v46; // [rsp+68h] [rbp-21h]
  int v47[3]; // [rsp+70h] [rbp-19h] BYREF
  int v48; // [rsp+7Ch] [rbp-Dh]
  int v49; // [rsp+80h] [rbp-9h] BYREF
  int v50; // [rsp+84h] [rbp-5h]
  int v51; // [rsp+88h] [rbp-1h]
  int v52; // [rsp+8Ch] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  v6 = *(_QWORD *)a2;
  v46 = a1;
  v45 = a4;
  v43 = a3;
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(v6 + 88))(a2, &v49);
  if ( v9 < 0 )
  {
    v10 = 1238LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, int *))(*(_QWORD *)(a1 + 104) + 32LL))(
         a1 + 104,
         a2,
         &v36);
  if ( v9 < 0 )
  {
    v10 = 1239LL;
    goto LABEL_3;
  }
  v9 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, _BYTE *))(*(_QWORD *)a2 + 112LL))(a2, &v37, v44);
  if ( v9 < 0 )
  {
    v10 = 1243LL;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v13 = SystemMetrics - GetSystemMetrics(5);
  v14 = GetSystemMetrics(92);
  v16 = v36;
  v38 = v13 + v14 + v51 - v36;
  v39 = v36 + v50;
  v17 = v36 + v50;
  v18 = v43;
  v19 = v38;
  v20 = -v36;
  v21 = *v43;
LABEL_9:
  if ( v21 != v18[1] )
  {
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))v21,
                                        v15);
    CompactOverlayPositioner::GetNonClientArea(v23, &v41, WindowForView, (LONG *)(v21 + 8), v37);
    v24 = v41.unused + *(_DWORD *)(v21 + 8);
    v25 = *(_DWORD *)(v21 + 12);
    v26 = v25 + v42;
    while ( 1 )
    {
      v27 = 0;
      if ( v17 + v26 > v52 || v19 - v24 < v49 )
      {
        v19 = v38;
        v17 = v39;
      }
      else
      {
        v28 = *v45;
        do
        {
          if ( v28 == v45[1] )
            break;
          if ( *(_DWORD *)(v28 + 8) == v19 )
          {
            v29 = *(_DWORD *)(v28 + 4) == v17;
            v40 = 1;
            if ( v29 )
              v27 = v40;
          }
          v28 += 16LL;
        }
        while ( !v27 );
        if ( !v27 )
        {
LABEL_23:
          v30 = *(_DWORD *)(v21 + 8);
          v47[1] = v17;
          v47[2] = v19;
          if ( a5 )
          {
            v48 = v17 + v26;
            v31 = v19 - v24;
          }
          else
          {
            v48 = v25 + v17;
            v31 = v19 - v30;
          }
          v32 = *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))v21;
          v47[0] = v31;
          v33 = (a5 + 4) | 8;
          if ( !a6 )
            v33 = a5 + 4;
          v34 = CompactOverlayPositioner::ApplyStyleToView(v46, a2, (struct IApplicationView *)v32, v33, v47);
          v35 = v34;
          if ( v34 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x52F,
              (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
              (const char *)(unsigned int)v34);
            return v35;
          }
          v18 = v43;
          v19 += v20;
          v17 += v16;
          v21 += 16LL;
          goto LABEL_9;
        }
        v19 += v20;
        v17 += v16;
      }
      if ( !v27 )
        goto LABEL_23;
    }
  }
  return 0LL;
}
