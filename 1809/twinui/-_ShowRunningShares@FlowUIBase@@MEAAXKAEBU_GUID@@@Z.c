/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180386BC0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x180443030 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F85CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18015414C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x180367704 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180382D9C (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803865DC (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180386B3C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x180388924 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // r14
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbp
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  _DWORD *Children; // rax
  _DWORD *v17; // rdi
  unsigned int v18; // r13d
  __int64 v19; // rbx
  _QWORD *v20; // r14
  __int64 v21; // r12
  _QWORD *v22; // rax
  DirectUI::Element *v23; // r15
  _QWORD *v24; // rcx
  ProgressTile *v25; // r15
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  __int128 v32; // [rsp+20h] [rbp-58h]
  struct DirectUI::Element *Descendent; // [rsp+80h] [rbp+8h]
  DirectUI::Value *v35; // [rsp+98h] [rbp+20h] BYREF

  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v6 = Descendent;
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  *((_BYTE *)this + 332) = 0;
  v9 = v8;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v35 = 0LL;
    v14 = StrToID(L"ilProgress");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v15, &v35);
    v17 = Children;
    if ( !Children )
      goto LABEL_25;
    v18 = *Children & 0xFFFFFFF;
    v19 = v18 - 1LL;
    if ( v19 >= 0 )
    {
      v20 = Children + 2;
      while ( 1 )
      {
        v21 = v19;
        if ( (*v17 & 0x10000000) != 0 )
          v22 = (_QWORD *)*v20;
        else
          v22 = v20;
        v23 = (DirectUI::Element *)v22[v19];
        if ( DirectUI::Element::GetLayoutPos(v23) == -3 )
          DirectUI::Element::Destroy(v23, 1);
        if ( (*v17 & 0x10000000) != 0 )
          v24 = (_QWORD *)*v20;
        else
          v24 = v20;
        v25 = (ProgressTile *)element_cast<ProgressTile>(v24[v19]);
        v26 = *((_QWORD *)v25 + 48) - *(_QWORD *)&a3->Data1;
        if ( !v26 )
          v26 = *((_QWORD *)v25 + 49) - *(_QWORD *)a3->Data4;
        if ( !v26 )
          break;
        --v19;
        if ( v21 <= 0 )
          goto LABEL_23;
      }
      ProgressTile::ShowError(v25);
      v27 = StrToID(L"eErrorCancel");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v25, v27);
LABEL_23:
      v6 = Descendent;
    }
    if ( !v18 )
    {
LABEL_25:
      v28 = StrToID(L"eNoRunningShare");
      v29 = DirectUI::Element::FindDescendent(this, v28);
      DirectUI::Element::SetLayoutPos(v29, -1);
      v30 = StrToID(L"eRunningShareList");
      v31 = DirectUI::Element::FindDescendent(this, v30);
      DirectUI::Element::SetLayoutPos(v31, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v35);
  }
  else
  {
    *(_QWORD *)&v32 = this;
    *((_QWORD *)&v32 + 1) = v8;
    v10 = 0LL;
    v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
      v10 = v12;
      *((_OWORD *)v12 + 1) = v32;
      *v12 = &off_18048C228;
      v12[4] = Descendent;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 29) + 136LL))(*((_QWORD *)this + 29), v10);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ViewToRunningShares, v13);
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
