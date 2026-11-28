/*
 * XREFs of _lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator() @ 0x18040823C
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18040B7D0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18002F050 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180077F34 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800C62F0 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x180407B44 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x180407C54 (--$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA-AV-$unique_ptr@$$BY0A@UANCHORED_.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x180408D04 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x180409684 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x180409B44 (-GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z.c)
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z @ 0x18040B710 (-PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x18055770C (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 */

__int64 __fastcall lambda_0f5ea72f5a5c8b752ad42a43931e0b0a_::operator()(__int64 a1)
{
  int DPIForPoint; // ebx
  __int64 v3; // rdx
  int v5; // r8d
  struct IObjectCollection **v6; // rax
  _DWORD *v7; // rax
  int v8; // r8d
  struct tagPOINT v9; // rbx
  int v10; // esi
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // r15d
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r13
  int v17; // eax
  int ItemPosition; // eax
  int v19; // ecx
  const struct tagPOINT *v20; // r8
  CListViewHost *v21; // rcx
  unsigned int v22; // r15d
  CListViewHost *v23; // rcx
  __int64 v24; // r12
  int v25; // [rsp+30h] [rbp-30h] BYREF
  int v26; // [rsp+34h] [rbp-2Ch] BYREF
  struct tagPOINT v27; // [rsp+38h] [rbp-28h] BYREF
  struct tagPOINT v28; // [rsp+40h] [rbp-20h] BYREF
  struct tagPOINT v29; // [rsp+48h] [rbp-18h] BYREF
  struct tagPOINT v30; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 8), &v25);
  if ( DPIForPoint < 0 )
  {
    v3 = 761LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)DPIForPoint);
    return (unsigned int)DPIForPoint;
  }
  DPIForPoint = CListViewHost::GetDPIForPoint(*(CListViewHost **)a1, *(const struct tagPOINT **)(a1 + 16), &v26);
  if ( DPIForPoint < 0 )
  {
    v3 = 764LL;
    goto LABEL_3;
  }
  v6 = *(struct IObjectCollection ***)(a1 + 24);
  v29 = 0LL;
  DPIForPoint = CListViewHost::GetItemPositionInCollection(*(CListViewHost **)a1, *v6, v5, &v29);
  if ( DPIForPoint < 0 )
  {
    v3 = 769LL;
    goto LABEL_3;
  }
  v7 = *(_DWORD **)(a1 + 8);
  v8 = v29.y - v7[1];
  v28.x = 96 * (v29.x - *v7) / v25;
  v28.y = 96 * v8 / v25;
  v27 = v28;
  wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(&v28, **(unsigned int **)(a1 + 32));
  v9 = v28;
  if ( v28 )
  {
    v13 = 0;
    if ( **(_DWORD **)(a1 + 32) )
    {
      while ( 1 )
      {
        v14 = 32LL * v13;
        v15 = **(_QWORD **)(a1 + 24);
        v16 = *(_QWORD *)&v9 + v14;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_DWORD *)(v16 + 24) = -1;
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)v15 + 32LL))(
                v15,
                v13,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                *(_QWORD *)&v9 + v14 + 16);
        v10 = v17;
        if ( v17 >= 0 )
          v10 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3A0,
            (__int64)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)v17);
        if ( v10 < 0 )
          break;
        ItemPosition = CListViewHost::GetItemPosition(
                         (CListViewHost *)(*(_QWORD *)a1 + 72LL),
                         (const struct tagLCITEM *)(v16 + 16),
                         (struct tagPOINT *)(v14 + *(_QWORD *)&v9 + 8LL));
        v10 = ItemPosition;
        if ( ItemPosition < 0 )
        {
          v12 = 783LL;
          goto LABEL_37;
        }
        if ( v13 )
        {
          v19 = *(_DWORD *)(v14 + *(_QWORD *)&v9 + 12) - v29.y;
          v28.x = 96 * (*(_DWORD *)(v14 + *(_QWORD *)&v9 + 8) - v29.x) / v25;
          v28.y = 96 * v19 / v25;
          *(struct tagPOINT *)(v14 + *(_QWORD *)&v9) = v28;
        }
        if ( ++v13 >= **(_DWORD **)(a1 + 32) )
          goto LABEL_19;
      }
      v11 = (unsigned int)v10;
      v12 = 780LL;
    }
    else
    {
LABEL_19:
      v20 = *(const struct tagPOINT **)(a1 + 40);
      v21 = *(CListViewHost **)a1;
      v30 = 0LL;
      ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                       v21,
                       (const struct tagLCITEM *)(*(_QWORD *)&v9 + 16LL),
                       v20,
                       &v27,
                       v26,
                       &v30);
      v10 = ItemPosition;
      if ( ItemPosition >= 0 )
      {
        ItemPosition = IconLayoutEngine::LogIconMove(
                         (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                         0LL,
                         (const struct tagPOINT *)(*(_QWORD *)&v9 + 8LL),
                         &v30,
                         *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
        v10 = ItemPosition;
        if ( ItemPosition >= 0 )
        {
          v22 = 1;
          if ( **(_DWORD **)(a1 + 32) <= 1u )
          {
LABEL_29:
            ItemPosition = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 1);
            v10 = ItemPosition;
            if ( ItemPosition >= 0 )
            {
              ItemPosition = IconLayoutEngine::UpdateView((IconLayoutEngine *)(*(_QWORD *)a1 + 216LL), 0LL);
              v10 = ItemPosition;
              if ( ItemPosition >= 0 )
              {
                ItemPosition = CListViewHost::ClearDesktopSorting(*(CListViewHost **)a1);
                v10 = ItemPosition;
                if ( ItemPosition >= 0 )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)a1 + 984LL) & 1) != 0 )
                    *(_BYTE *)(*(_QWORD *)a1 + 778LL) = 1;
                  DesktopIconLayoutTelemetry::UserDragToRearrangeIcons<unsigned int &>(*(_QWORD *)(a1 + 32));
                  v10 = 0;
                  goto LABEL_42;
                }
                v12 = 815LL;
              }
              else
              {
                v12 = 810LL;
              }
            }
            else
            {
              v12 = 808LL;
            }
          }
          else
          {
            while ( 1 )
            {
              v23 = *(CListViewHost **)a1;
              v28 = 0LL;
              v24 = 32LL * v22;
              ItemPosition = CListViewHost::PlaceItemWithLogicalDisplacement(
                               v23,
                               (const struct tagLCITEM *)(v24 + *(_QWORD *)&v9 + 16LL),
                               &v30,
                               (const struct tagPOINT *)(v24 + *(_QWORD *)&v9),
                               v26,
                               &v28);
              v10 = ItemPosition;
              if ( ItemPosition < 0 )
                break;
              ItemPosition = IconLayoutEngine::LogIconMove(
                               (IconLayoutEngine *)(*(_QWORD *)a1 + 216LL),
                               v22,
                               (const struct tagPOINT *)(v24 + *(_QWORD *)&v9 + 8LL),
                               &v28,
                               *(struct DesktopIconLayoutTelemetry::DesktopIconMoves **)(a1 + 48));
              v10 = ItemPosition;
              if ( ItemPosition < 0 )
              {
                v12 = 803LL;
                goto LABEL_37;
              }
              if ( ++v22 >= **(_DWORD **)(a1 + 32) )
                goto LABEL_29;
            }
            v12 = 802LL;
          }
        }
        else
        {
          v12 = 795LL;
        }
      }
      else
      {
        v12 = 794LL;
      }
LABEL_37:
      v11 = (unsigned int)ItemPosition;
    }
  }
  else
  {
    v10 = -2147024882;
    v11 = 2147942414LL;
    v12 = 775LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)v11);
LABEL_42:
  if ( v9 )
  {
    `vector destructor iterator'(
      *(char **)&v9,
      32LL,
      *(_QWORD *)(*(_QWORD *)&v9 - 8LL),
      (void (__fastcall *)(char *))ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE);
    operator delete((void *)(*(_QWORD *)&v9 - 8LL));
  }
  return (unsigned int)v10;
}
