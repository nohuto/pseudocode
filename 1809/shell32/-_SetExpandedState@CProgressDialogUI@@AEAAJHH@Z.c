/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x1803A3134
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x18039F770 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x1803A0C98 (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x1803A36D0 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1803A15B8 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x1803A2ED8 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x1804F4668 (-SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_SetExpandedState(DirectUI::Element **this, int a2, int a3)
{
  int v6; // ebp
  int IsOneLocationAction; // eax
  int v8; // r14d
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rcx
  DirectUI::Element *v14; // rcx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  float v19; // xmm1_4
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  float v24; // xmm1_4
  float v25; // xmm0_4
  int v26; // ecx
  HWND v27; // rcx
  int cy; // r8d
  int v29; // edx
  DirectUI::Element **v31; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-30h] BYREF

  v6 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          (CProgressDialogUI *)this,
                          (enum _SPACTION)*((_DWORD *)this[32] + 43));
  v32 = 0;
  v31 = this;
  v8 = IsOneLocationAction;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v32);
  v9 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v11 = StrToID(L"CollapseButtonArea");
  v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v11);
  DirectUI::Element::SetLayoutPos(v12, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(this[43], a2 == 0);
  DirectUI::Element::SetEnabled(this[44], a2 != 0);
  if ( a2 )
    v13 = this[43];
  else
    v13 = this[44];
  if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v13 + 272LL))(v13) )
  {
    if ( a2 )
      v14 = this[44];
    else
      v14 = this[43];
    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v14 + 168LL))(v14);
  }
  if ( a2 )
  {
    v15 = StrToID(L"SummaryProgress");
    v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
    DirectUI::Element::SetAlpha(v16, 0);
    v17 = StrToID(L"SummaryProgress");
    v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v17);
    DirectUI::Element::SetHeight(v18, 0);
    v19 = (float)*((int *)this + 113);
    *((float *)this + 116) = (float)*((int *)this + 112);
    *((float *)this + 117) = v19;
    if ( v8 )
      *((float *)this + 117) = v19 - (float)*((int *)this + 111);
  }
  else
  {
    v20 = StrToID(L"ExpandedProgress");
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v20);
    DirectUI::Element::SetAlpha(v21, 0);
    v22 = StrToID(L"ExpandedProgress");
    v23 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v22);
    DirectUI::Element::SetHeight(v23, 0);
    v24 = (float)*((int *)this + 113);
    v25 = (float)*((int *)this + 112);
    *((float *)this + 116) = v24;
    *((float *)this + 117) = v25;
    if ( v8 )
      *((float *)this + 116) = v24 - (float)*((int *)this + 111);
  }
  if ( !*((_DWORD *)this + 99) )
    v6 = CProgressDialogUI::_CompleteSetExpanded((CProgressDialogUI *)this, a2);
  v26 = *((_DWORD *)this + 95);
  if ( v6 >= 0 )
    *((_DWORD *)this + 95) = a2;
  if ( a3 && v26 != a2 )
  {
    v27 = (HWND)this[35];
    cy = (int)*((float *)this + 117);
    v29 = *((_DWORD *)this + 114);
    if ( *((_DWORD *)this + 99) )
      v6 = SHAnimateWindowSize(v27, __PAIR64__((int)*((float *)this + 116), v29), __PAIR64__(cy, v29));
    else
      SetWindowPos(v27, 0LL, 0, 0, v29, cy, 0x16u);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v31);
  return (unsigned int)v6;
}
