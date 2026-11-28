/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180373A80
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x180429920 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18000BD20 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180018528 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18035F6B8 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x18036FBB4 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180373498 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803739F4 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1803758B4 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // r12
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r15
  DirectUI::Value *v10; // rdi
  DirectUI::Value *v11; // rax
  DirectUI::Value *v12; // rbx
  struct DirectUI::Element *v13; // xmm1_8
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  _DWORD *Children; // rax
  _DWORD *v19; // rbx
  unsigned int v20; // r13d
  __int64 v21; // rdi
  _QWORD *v22; // r14
  _QWORD *v23; // rax
  DirectUI::Element *v24; // rbp
  _QWORD *v25; // rcx
  ProgressTile *v26; // rbp
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  DirectUI::Value *v33; // [rsp+30h] [rbp-58h] BYREF
  __int128 v34; // [rsp+38h] [rbp-50h] BYREF
  struct DirectUI::Element *v35; // [rsp+48h] [rbp-40h]

  *(_QWORD *)&v34 = a3;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  *((_BYTE *)this + 332) = 0;
  v9 = v8;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v33 = 0LL;
    v16 = StrToID(L"ilProgress");
    v17 = DirectUI::Element::FindDescendent(this, v16);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v17, &v33);
    v19 = Children;
    if ( !Children )
      goto LABEL_23;
    v20 = *Children & 0xFFFFFFF;
    v21 = v20 - 1LL;
    if ( v21 >= 0 )
    {
      v22 = Children + 2;
      while ( 1 )
      {
        if ( (*v19 & 0x10000000) != 0 )
          v23 = (_QWORD *)*v22;
        else
          v23 = v22;
        v24 = (DirectUI::Element *)v23[v21];
        if ( DirectUI::Element::GetLayoutPos(v24) == -3 )
          DirectUI::Element::Destroy(v24, 1);
        if ( (*v19 & 0x10000000) != 0 )
          v25 = (_QWORD *)*v22;
        else
          v25 = v22;
        v26 = (ProgressTile *)element_cast<ProgressTile>(v25[v21]);
        v27 = *((_QWORD *)v26 + 48) - *(_QWORD *)v34;
        if ( !v27 )
          v27 = *((_QWORD *)v26 + 49) - *(_QWORD *)(v34 + 8);
        if ( !v27 )
          break;
        if ( --v21 < 0 )
          goto LABEL_22;
      }
      ProgressTile::ShowError(v26);
      v28 = StrToID(L"eErrorCancel");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v26, v28);
    }
LABEL_22:
    if ( !v20 )
    {
LABEL_23:
      v29 = StrToID(L"eNoRunningShare");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      DirectUI::Element::SetLayoutPos(v30, -1);
      v31 = StrToID(L"eRunningShareList");
      v32 = DirectUI::Element::FindDescendent(this, v31);
      DirectUI::Element::SetLayoutPos(v32, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v33);
  }
  else
  {
    *(_QWORD *)&v34 = this;
    *((_QWORD *)&v34 + 1) = v8;
    v35 = Descendent;
    v10 = 0LL;
    v11 = (DirectUI::Value *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v11);
      v10 = v12;
      v13 = v35;
      *((_OWORD *)v12 + 1) = v34;
      *(_QWORD *)v12 = &off_18046E1E0;
      *((_QWORD *)v12 + 4) = v13;
    }
    v14 = *((_QWORD *)this + 29);
    v33 = v10;
    (*(void (__fastcall **)(__int64, DirectUI::Value *))(*(_QWORD *)v14 + 136LL))(v14, v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_ViewToRunningShares,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v34);
  FireContentTransition(Descendent, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
