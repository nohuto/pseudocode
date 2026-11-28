/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802F21A0
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1802F11B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x1802F15D0 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800DDF38 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802F1A94 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802F1C64 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x1802F1D68 (-_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1802F1DE0 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(CControlPanelNavModuleInner *this)
{
  int v1; // r14d
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  char v8; // bl
  __int64 v9; // r8
  DirectUI::Element *v10; // rcx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  int v13; // eax
  int v14; // edx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  char v17; // bp
  int v18; // edi
  __int64 v19; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v21; // rax
  _DWORD *Children; // rax
  DirectUI::Element **v23; // rcx
  int v24; // edi
  int v25; // ebx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx
  _QWORD *v28; // rax
  int v29; // ecx
  struct DirectUI::Element *v30; // rdx
  __int64 v31; // r8
  DirectUI::Value *v33; // [rsp+20h] [rbp-38h] BYREF
  CControlPanelNavModuleInner *v34; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v35; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v34 = this;
  v35 = 0;
  DirectUI::Element::StartDefer(this, &v35);
  if ( !*((_QWORD *)this + 37) )
  {
    v3 = StrToID(L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( Descendent )
    {
      v5 = StrToID(L"CPLink");
      *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  if ( !*((_QWORD *)this + 38) )
  {
    v6 = StrToID(L"CategoryList");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v6);
  }
  v7 = *((_DWORD *)this + 66);
  v8 = 1;
  if ( v7 == 1 || *((_DWORD *)this + 67) == 1 && v7 == 2 )
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), 1);
    DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 38), 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
  }
  if ( *((_DWORD *)this + 66) == 2
    || (v1 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(
               (DirectUI::Element **)this,
               *((_BYTE *)this + 272)),
        v1 >= 0) )
  {
    if ( !*((_BYTE *)this + 275) )
      v1 = CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
  }
  v10 = (DirectUI::Element *)*((_QWORD *)this + 36);
  if ( v10
    || (v11 = StrToID(L"NavPanel"),
        v12 = DirectUI::Element::FindDescendent(this, v11),
        *((_QWORD *)this + 36) = v12,
        (v10 = v12) != 0LL) )
  {
    v13 = *((_DWORD *)this + 66);
    v14 = *((_DWORD *)this + 67);
    if ( v13 == v14 || v14 == 1 && v13 == 2 || v14 == 2 && v13 == 1 )
    {
      v26 = (_QWORD *)*((_QWORD *)this + 45);
      if ( !v26 )
      {
        v26 = DirectUI::HAllocAndZero((DirectUI *)0x20);
        if ( v26 )
        {
          v26[2] = 0LL;
          v26[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          *v26 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          *((_BYTE *)v26 + 24) = 0;
          *((_DWORD *)v26 + 7) = 1;
        }
        *((_QWORD *)this + 45) = v26;
      }
      v27 = (_QWORD *)*((_QWORD *)this + 46);
      if ( !v27 )
      {
        v28 = DirectUI::HAllocAndZero((DirectUI *)0x20);
        v27 = v28;
        if ( v28 )
        {
          v28[1] = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
          v28[2] = 0LL;
          *v28 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
          v28[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
          *((_BYTE *)v28 + 24) = 0;
          *((_DWORD *)v28 + 7) = 1;
        }
        else
        {
          v27 = 0LL;
        }
        v26 = (_QWORD *)*((_QWORD *)this + 45);
        *((_QWORD *)this + 46) = v27;
      }
      if ( !v26 || !v27 )
      {
        v1 = -2147024882;
        goto LABEL_61;
      }
      v29 = *((_DWORD *)this + 67);
      if ( v29 == 1 )
      {
        if ( *((_DWORD *)this + 66) != 2 )
          goto LABEL_61;
        CControlPanelNavModuleInner::_FadeOut(
          this,
          *((struct DirectUI::Element **)this + 38),
          v9,
          (struct CAnimationCallback *)v26);
        CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 40));
        v30 = (struct DirectUI::Element *)*((_QWORD *)this + 41);
      }
      else
      {
        if ( v29 != 2 || *((_DWORD *)this + 66) != 1 )
          goto LABEL_61;
        CControlPanelNavModuleInner::_FadeOut(
          this,
          *((struct DirectUI::Element **)this + 40),
          v9,
          (struct CAnimationCallback *)v26);
        CControlPanelNavModuleInner::_FadeOut(
          this,
          *((struct DirectUI::Element **)this + 41),
          v31,
          *((struct CAnimationCallback **)this + 46));
        v30 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
      }
      CControlPanelNavModuleInner::_FadeIn(this, v30);
      goto LABEL_61;
    }
    if ( *((_BYTE *)this + 277) || v13 == 1 )
    {
      if ( !*((_QWORD *)this + 43) )
      {
        v15 = StrToID(L"NavPanelContent");
        v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 36), v15);
        v10 = (DirectUI::Element *)*((_QWORD *)this + 36);
        *((_QWORD *)this + 43) = v16;
      }
      v17 = *((_BYTE *)this + 274);
      if ( v17 )
        v18 = (*((_BYTE *)this + 276) != 0 ? 24576 : 12288) | 0x10000000;
      else
        v18 = 0;
      DirectUI::Element::SetAnimation(v10, v18);
      DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 43), v18);
      DirectUI::Element::SetAnimation(this, v18);
      if ( v17 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0d(v19, &Shell32_ControlPanel_NavPane_TransitionAnimation, 1LL);
      Parent = DirectUI::Element::GetParent(this);
      v21 = DirectUI::Element::GetParent(Parent);
      v33 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v21, &v33);
      if ( Children )
      {
        v23 = (DirectUI::Element **)(Children + 2);
        if ( (*Children & 0x10000000) != 0 )
          v23 = (DirectUI::Element **)*v23;
        if ( !v17 || *((_DWORD *)this + 67) == 2 )
          v8 = 0;
        DirectUI::Element::SetAnimation(v23[1], v8 != 0 ? 0x10001000 : 0);
      }
      if ( v33 )
        DirectUI::Value::Release(v33);
    }
    v24 = DirectUI::RelPixToPixel((DirectUI *)0xC8);
    v25 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    DirectUI::Element::SetWidth(this, v24);
    DirectUI::Element::SetMinSize(this, v24, v25);
  }
LABEL_61:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
  return (unsigned int)v1;
}
