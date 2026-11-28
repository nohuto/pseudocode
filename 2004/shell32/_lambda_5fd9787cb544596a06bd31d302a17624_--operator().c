/*
 * XREFs of _lambda_5fd9787cb544596a06bd31d302a17624_::operator() @ 0x180127A88
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18042D480 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18007D3D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18009F650 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800C7590 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x180429FC8 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x18042A0E0 (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18042ABF8 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x18042B4F8 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x18042B9D4 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x18042D3B4 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805832E0 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall lambda_5fd9787cb544596a06bd31d302a17624_::operator()(__int64 a1)
{
  int DPIForPoint; // ebx
  __int64 v3; // rdx
  int v5; // r8d
  _DWORD *v6; // rax
  int v7; // r8d
  char *v8; // rbx
  int v9; // esi
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned int v12; // r15d
  __int64 v13; // r12
  char *v14; // r13
  __int64 v15; // rcx
  int v16; // eax
  int ItemPosition; // eax
  int v18; // ecx
  unsigned int v19; // r15d
  __int64 v20; // r12
  int v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+34h] [rbp-3Ch] BYREF
  struct tagPOINT v23; // [rsp+38h] [rbp-38h] BYREF
  struct tagPOINT v24; // [rsp+40h] [rbp-30h] BYREF
  struct tagPOINT v25; // [rsp+48h] [rbp-28h] BYREF
  struct tagPOINT v26; // [rsp+50h] [rbp-20h] BYREF
  void *v27; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 8), &v21);
  if ( DPIForPoint < 0 )
  {
    v3 = 763LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 16), &v22);
  if ( DPIForPoint < 0 )
  {
    v3 = 766LL;
    goto LABEL_3;
  }
  v25 = 0LL;
  DPIForPoint = CListViewHost::GetItemPositionInCollection(
                  *(CListViewHost **)a1,
                  **(struct IObjectCollection ***)(a1 + 24),
                  v5,
                  &v25);
  if ( DPIForPoint < 0 )
  {
    v3 = 771LL;
    goto LABEL_3;
  }
  v6 = *(_DWORD **)(a1 + 8);
  v7 = v25.y - v6[1];
  v24.x = 96 * (v25.x - *v6) / v21;
  v24.y = 96 * v7 / v21;
  v23 = v24;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v27, **(unsigned int **)(a1 + 32));
  v8 = (char *)v27;
  if ( v27 )
  {
    v12 = 0;
    if ( **(_DWORD **)(a1 + 32) )
    {
      while ( 1 )
      {
        v13 = 32LL * v12;
        v14 = &v8[v13];
        v15 = **(_QWORD **)(a1 + 24);
        *((_QWORD *)v14 + 2) = 0LL;
        *((_DWORD *)v14 + 6) = -1;
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v15 + 32LL))(
                v15,
                v12,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &v8[v13 + 16]);
        v9 = v16;
        if ( v16 >= 0 )
          v9 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3A2,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v16);
        if ( v9 < 0 )
          break;
        ItemPosition = CListViewHost::GetItemPosition(
                         (CListViewHost *)(*(_QWORD *)a1 + 72LL),
                         (const struct tagLCITEM *)(v14 + 16),
                         (struct tagPOINT *)&v8[v13 + 8]);
        v9 = ItemPosition;
        if ( ItemPosition < 0 )
        {
          v11 = 785LL;
          goto LABEL_37;
        }
        if ( v12 )
        {
          v18 = *(_DWORD *)&v8[v13 + 12] - v25.y;
          v24.x = 96 * (*(_DWORD *)&v8[v13 + 8] - v25.x) / v21;
          v24.y = 96 * v18 / v21;
          *(struct tagPOINT *)&v8[v13] = v24;
        }
        if ( ++v12 >= **(_DWORD **)(a1 + 32) )
          goto LABEL_19;
      }
      v10 = (unsigned int)v9;
      v11 = 782LL;
    }
    else
    {
LABEL_19:
      v26 = 0LL;
      ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                       *(CListViewHost **)a1,
                       (const struct tagLCITEM *)(v8 + 16),
                       *(const struct tagPOINT **)(a1 + 40),
                       &v23,
                       v22,
                       &v26);
      v9 = ItemPosition;
      if ( ItemPosition >= 0 )
      {
        ItemPosition = IconLayoutEngine::LogIconMove(
                         (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                         0LL,
                         (const struct tagPOINT *)v8 + 1,
                         &v26,
                         *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
        v9 = ItemPosition;
        if ( ItemPosition >= 0 )
        {
          v19 = 1;
          if ( **(_DWORD **)(a1 + 32) <= 1u )
          {
LABEL_29:
            ItemPosition = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 1);
            v9 = ItemPosition;
            if ( ItemPosition >= 0 )
            {
              ItemPosition = IconLayoutEngine::UpdateView((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 0LL);
              v9 = ItemPosition;
              if ( ItemPosition >= 0 )
              {
                ItemPosition = CListViewHost::ClearDesktopSorting(*(CListViewHost **)a1);
                v9 = ItemPosition;
                if ( ItemPosition >= 0 )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)a1 + 1000LL) & 1) != 0 )
                    *(_BYTE *)(*(_QWORD *)a1 + 794LL) = 1;
                  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(*(_QWORD *)(a1 + 32));
                  v9 = 0;
                  goto LABEL_42;
                }
                v11 = 817LL;
              }
              else
              {
                v11 = 812LL;
              }
            }
            else
            {
              v11 = 810LL;
            }
          }
          else
          {
            while ( 1 )
            {
              v24 = 0LL;
              v20 = 32LL * v19;
              ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                               *(CListViewHost **)a1,
                               (const struct tagLCITEM *)&v8[v20 + 16],
                               &v26,
                               (const struct tagPOINT *)&v8[v20],
                               v22,
                               &v24);
              v9 = ItemPosition;
              if ( ItemPosition < 0 )
                break;
              ItemPosition = IconLayoutEngine::LogIconMove(
                               (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                               v19,
                               (const struct tagPOINT *)&v8[v20 + 8],
                               &v24,
                               *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
              v9 = ItemPosition;
              if ( ItemPosition < 0 )
              {
                v11 = 805LL;
                goto LABEL_37;
              }
              if ( ++v19 >= **(_DWORD **)(a1 + 32) )
                goto LABEL_29;
            }
            v11 = 804LL;
          }
        }
        else
        {
          v11 = 797LL;
        }
      }
      else
      {
        v11 = 796LL;
      }
LABEL_37:
      v10 = (unsigned int)ItemPosition;
    }
  }
  else
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 777LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v10);
LABEL_42:
  if ( v8 )
  {
    `eh vector destructor iterator'(
      v8,
      32LL,
      *((_QWORD *)v8 - 1),
      (void (*)(void *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete[](v8 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v8 - 1) + 8));
  }
  return (unsigned int)v9;
}
