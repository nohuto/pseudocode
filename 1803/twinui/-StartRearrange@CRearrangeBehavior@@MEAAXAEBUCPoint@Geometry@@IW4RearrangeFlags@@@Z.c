/*
 * XREFs of ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18021A160
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180224780 (-StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802191C0 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18021A45C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803AC074 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

void __fastcall CRearrangeBehavior::StartRearrange(__int64 *a1, _QWORD *a2, int a3, char a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64 *, HWND *, __int64); // rax
  ULONGLONG TickCount64; // rax
  DirectUI::SimpleTimer *v11; // rbx
  int v12; // xmm6_4
  int v13; // eax
  int v14; // xmm1_4
  DirectUI::Element *v15; // rcx
  __int64 v16; // rax
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  int v18; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v19[5]; // [rsp+34h] [rbp-D4h] BYREF
  void (__fastcall *v20)(struct GMA_ACTIONINFO *); // [rsp+48h] [rbp-C0h]
  DirectUI::SimpleTimer *v21; // [rsp+50h] [rbp-B8h]
  _QWORD v22[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v23; // [rsp+88h] [rbp-80h]
  char v24; // [rsp+89h] [rbp-7Fh]
  __int64 v25; // [rsp+90h] [rbp-78h]
  int v26; // [rsp+98h] [rbp-70h]
  _BYTE v27[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  DirectUI::Element *v29; // [rsp+E0h] [rbp-28h]
  int v30; // [rsp+E8h] [rbp-20h]
  tagRECT Rect; // [rsp+F8h] [rbp-10h] BYREF

  if ( !a3
    && (a4 & 1) != 0
    && (int)DUI_GetElementRootHWND((struct DirectUI::Element *)a1[5], &hWnd) >= 0
    && GetWindowRect(hWnd, &Rect) )
  {
    *((_BYTE *)a1 + 140) = 1;
    ClipCursor(&Rect);
  }
  v6 = element_cast<DirectUI::TouchButton>(a1[5]);
  if ( v6 )
    DirectUI::TouchButton::CancelClick(v6, 0LL);
  v7 = *a1;
  v8 = a1[5];
  *((_WORD *)a1 + 64) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 1;
  v9 = *(__int64 (__fastcall **)(__int64 *, HWND *, __int64))(v7 + 208);
  *((_BYTE *)a1 + 49) = 1;
  a1[14] = *(_QWORD *)v9(a1, &hWnd, v8);
  TickCount64 = GetTickCount64();
  v11 = (DirectUI::SimpleTimer *)a1[4];
  a1[15] = TickCount64;
  v12 = *((_DWORD *)v11 + 4);
  DirectUI::SimpleTimer::Stop(v11);
  v18 = 40;
  memset_0(v19, 0, 0x24uLL);
  v13 = *((_DWORD *)v11 + 5);
  v14 = *((_DWORD *)v11 + 4);
  v19[4] = -1;
  v19[3] = v13;
  v20 = DirectUI::SimpleTimer::s_ActionCallback;
  v19[0] = v12;
  v19[1] = 0;
  v19[2] = v14;
  v21 = v11;
  *(_QWORD *)v11 = CreateAction(&v18);
  v15 = (DirectUI::Element *)a1[5];
  v28 = RearrangeEvent::Rearrange;
  v29 = v15;
  v30 = 2;
  DirectUI::Element::FireEvent(v15, (struct DirectUI::Event *)v27, 1, 0);
  v22[1] = RearrangeEvent::Rearrange;
  v25 = a1[5];
  v22[4] = a1[14];
  v22[5] = *a2;
  v24 = *((_BYTE *)a1 + 48);
  v16 = *a1;
  v26 = 3;
  v23 = 0;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v16 + 200))(a1, v22);
  CRearrangeBehavior::_RaiseUiaDragEvents((CRearrangeBehavior *)a1, 20026);
}
