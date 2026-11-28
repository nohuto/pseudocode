/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803A67F0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x18045CB60 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011B048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016E9BC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038AA00 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1803A29D4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1803A620C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803A6764 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803A85D4 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // r14
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbp
  struct DirectUI::Element *v10; // rdi
  struct DirectUI::Element *v11; // rax
  struct DirectUI::Element *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  _DWORD *Children; // rax
  _DWORD *v18; // rdi
  unsigned int v19; // r13d
  __int64 v20; // rbx
  _QWORD *v21; // r14
  __int64 v22; // r12
  _QWORD *v23; // rax
  DirectUI::Element *v24; // r15
  _QWORD *v25; // rcx
  ProgressTile *v26; // r15
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  __int128 v33; // [rsp+20h] [rbp-58h]
  struct DirectUI::Element *Descendent; // [rsp+80h] [rbp+8h] BYREF
  const struct _GUID *v35; // [rsp+90h] [rbp+18h]
  DirectUI::Value *v36; // [rsp+98h] [rbp+20h] BYREF

  v35 = a3;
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
    v36 = 0LL;
    v15 = StrToID(L"ilProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v16, &v36);
    v18 = Children;
    if ( !Children )
      goto LABEL_24;
    v19 = *Children & 0xFFFFFFF;
    v20 = v19 - 1LL;
    if ( v20 >= 0 )
    {
      v21 = Children + 2;
      while ( 1 )
      {
        v22 = v20;
        if ( (*v18 & 0x10000000) != 0 )
          v23 = (_QWORD *)*v21;
        else
          v23 = v21;
        v24 = (DirectUI::Element *)v23[v20];
        if ( DirectUI::Element::GetLayoutPos(v24) == -3 )
          DirectUI::Element::Destroy(v24, 1);
        if ( (*v18 & 0x10000000) != 0 )
          v25 = (_QWORD *)*v21;
        else
          v25 = v21;
        v26 = (ProgressTile *)element_cast<ProgressTile>(v25[v20]);
        v27 = *((_QWORD *)v26 + 48) - *(_QWORD *)&v35->Data1;
        if ( !v27 )
          v27 = *((_QWORD *)v26 + 49) - *(_QWORD *)v35->Data4;
        if ( !v27 )
          break;
        --v20;
        if ( v22 <= 0 )
          goto LABEL_22;
      }
      ProgressTile::ShowError(v26);
      v28 = StrToID(L"eErrorCancel");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v26, v28);
LABEL_22:
      v6 = Descendent;
    }
    if ( !v19 )
    {
LABEL_24:
      v29 = StrToID(L"eNoRunningShare");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      DirectUI::Element::SetLayoutPos(v30, -1);
      v31 = StrToID(L"eRunningShareList");
      v32 = DirectUI::Element::FindDescendent(this, v31);
      DirectUI::Element::SetLayoutPos(v32, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v36);
  }
  else
  {
    *(_QWORD *)&v33 = this;
    *((_QWORD *)&v33 + 1) = v8;
    v10 = 0LL;
    v11 = (struct DirectUI::Element *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
      v10 = v12;
      *((_OWORD *)v12 + 1) = v33;
      *(_QWORD *)v12 = &off_1804A6E58;
      *((_QWORD *)v12 + 4) = v6;
    }
    v13 = *((_QWORD *)this + 29);
    Descendent = v10;
    (*(void (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v13 + 136LL))(v13, v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Descendent);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_ViewToRunningShares, v14);
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
