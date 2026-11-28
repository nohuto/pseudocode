/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180323FE0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1803F6F20 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A3FA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803064AC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180320848 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180323AF4 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180323F5C (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x180325AC0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rbp
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r15
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  _DWORD *Children; // rax
  _DWORD *v16; // rbx
  unsigned int v17; // ebp
  __int64 v18; // rdi
  _QWORD *v19; // r14
  _QWORD *v20; // rax
  DirectUI::Element *v21; // r12
  _QWORD *v22; // rcx
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // r13
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  __int128 v31; // [rsp+20h] [rbp-58h]
  DirectUI::Value *v32; // [rsp+80h] [rbp+8h] BYREF
  const struct _GUID *v33; // [rsp+90h] [rbp+18h]
  struct DirectUI::Element *Descendent; // [rsp+98h] [rbp+20h]

  v33 = a3;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v6 = Descendent;
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  *((_BYTE *)this + 324) = 0;
  v9 = v8;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v32 = 0LL;
    v13 = StrToID(L"ilProgress");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v14, &v32);
    v16 = Children;
    if ( !Children )
      goto LABEL_24;
    v17 = *Children & 0xFFFFFFF;
    v18 = v17 - 1LL;
    if ( v18 >= 0 )
    {
      v19 = Children + 2;
      while ( 1 )
      {
        if ( (*v16 & 0x10000000) != 0 )
          v20 = (_QWORD *)*v19;
        else
          v20 = v19;
        v21 = (DirectUI::Element *)v20[v18];
        if ( DirectUI::Element::GetLayoutPos(v21) == -3 )
          DirectUI::Element::Destroy(v21, 1);
        if ( (*v16 & 0x10000000) != 0 )
          v22 = (_QWORD *)*v19;
        else
          v22 = v19;
        v23 = (DirectUI::Element *)element_cast<ProgressTile>(v22[v18]);
        v24 = v23;
        v25 = *((_QWORD *)v23 + 47) - *(_QWORD *)&v33->Data1;
        if ( !v25 )
          v25 = *((_QWORD *)v23 + 48) - *(_QWORD *)v33->Data4;
        if ( !v25 )
          break;
        if ( --v18 < 0 )
          goto LABEL_23;
      }
      ProgressTile::ShowError(v23);
      v26 = StrToID(L"eErrorCancel");
      *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(v24, v26);
    }
LABEL_23:
    if ( !v17 )
    {
LABEL_24:
      v27 = StrToID(L"eNoRunningShare");
      v28 = DirectUI::Element::FindDescendent(this, v27);
      DirectUI::Element::SetLayoutPos(v28, -1);
      v29 = StrToID(L"eRunningShareList");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      DirectUI::Element::SetLayoutPos(v30, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v32);
    v6 = Descendent;
  }
  else
  {
    *(_QWORD *)&v31 = this;
    *((_QWORD *)&v31 + 1) = v8;
    v10 = 0LL;
    v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
      v10 = v12;
      *((_OWORD *)v12 + 1) = v31;
      *v12 = &off_1804376B8;
      v12[4] = v6;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 28) + 136LL))(*((_QWORD *)this + 28), v10);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ViewToRunningShares);
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 45) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
