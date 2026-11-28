/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18006E050
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18006B0B0 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18006D45C (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18006D62C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006DAEC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x18006DE50 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x18006DED0 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  DirectUI::Element *v1; // r14
  int v3; // ebp
  DirectUI::Element *Root; // r15
  DirectUI::Value *Value; // rbx
  unsigned __int16 Atom; // di
  DirectUI::Value *v7; // rbx
  unsigned __int16 v8; // di
  struct DirectUI::Element *v9; // rax
  DirectUI::Value *v10; // rdi
  unsigned __int16 v11; // bx
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v14; // rcx
  ATOM ID; // ax
  DirectUI::Value *v16; // rdi
  unsigned __int16 v17; // bx
  struct DirectUI::Element *v18; // rax
  struct DirectUI::Element *v19; // rbx
  __int64 v20; // r14
  DirectUI::Element *v21; // rcx
  __int64 v23; // rax
  bool SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (CDUISizerElement *)((char *)this - 216);
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 216));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    Value = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804F2C98, 2, 0LL);
    Atom = DirectUI::Value::GetAtom(Value);
    DirectUI::Value::Release(Value);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, Atom);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    v7 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804F2C68, 2, 0LL);
    v8 = DirectUI::Value::GetAtom(v7);
    DirectUI::Value::Release(v7);
    v9 = v8 ? DirectUI::Element::FindDescendent(Root, v8) : Root;
    *((_QWORD *)this + 11) = v9;
    v3 = 0;
    if ( *((_QWORD *)this + 10) )
      goto LABEL_15;
    v10 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804F2C38, 2, 0LL);
    v11 = DirectUI::Value::GetAtom(v10);
    DirectUI::Value::Release(v10);
    Descendent = DirectUI::Element::FindDescendent(Root, v11);
    *((_QWORD *)this + 10) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v14 = (DirectUI::Element *)*((_QWORD *)this + 10);
      *((_DWORD *)this + 6) = LayoutPos;
      *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v14);
      ID = DirectUI::Element::GetID(v1);
      if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
      {
        v3 = StringCchPrintfW((unsigned __int16 *)this + 316, 260LL, L"%s_Size", (char *)this + 112);
        if ( v3 >= 0 )
        {
          v3 = StringCchPrintfW((unsigned __int16 *)this + 576, 260LL, L"%s_Visible", (char *)this + 112);
          if ( v3 >= 0 )
          {
            v3 = StringCchPrintfW((unsigned __int16 *)this + 836, 260LL, L"%s_Loaded", (char *)this + 112);
            if ( v3 >= 0 )
              v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 260LL, L"%s_MaxxedOut", (char *)this + 112);
          }
        }
      }
    }
    CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)v1, (int *)this + 11);
    *((_DWORD *)this + 12) = 0;
    if ( !*((_QWORD *)this + 13) )
    {
      v16 = DirectUI::Element::GetValue(v1, (const struct DirectUI::PropertyInfo *)&off_1804F2CC8, 2, 0LL);
      v17 = DirectUI::Value::GetAtom(v16);
      DirectUI::Value::Release(v16);
      v18 = DirectUI::Element::FindDescendent(Root, v17);
      v19 = v18;
      if ( v18 )
      {
        v23 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v18 + 280LL))(v18);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v23 + 80LL))(
               v23,
               CDUISizerElement::Class) )
        {
          *((_QWORD *)this + 13) = v19;
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v1);
          if ( CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 13)) != SlidesUpAndDown )
          {
            *((_QWORD *)this + 13) = 0LL;
            v3 = -2147467259;
          }
        }
      }
    }
    if ( v3 >= 0 )
    {
LABEL_15:
      v3 = CDUISizerElement::LoadFromStream(v1);
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        v20 = -(__int64)v1;
        DirectUI::Element::AddListener(
          *((DirectUI::Element **)this + 11),
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v20 != 0)));
        v21 = (DirectUI::Element *)*((_QWORD *)this + 12);
        if ( v21 )
          DirectUI::Element::AddListener(
            v21,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v20 != 0)));
        *((_DWORD *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
