/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x1803D3F1C
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803D51F4 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180099600 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialogUI::_ConstrainLocations(CProgressDialogUI *this)
{
  HDC DC; // rbp
  __int64 v3; // rdi
  int v4; // esi
  __int64 i; // r14
  int *v6; // rax
  int v7; // ecx
  DirectUI::Element *v8; // rbx
  struct _DPA *v9; // rcx
  BOOL v10; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  int v13; // eax
  int v14; // esi
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  const struct tagRECT *Padding; // rax
  int v18; // esi
  _DWORD *v19; // rax
  int v20; // ebx
  __int64 v21; // rbp
  int v22; // r14d
  DirectUI::Element *v23; // r12
  LONG cx; // edx
  struct DirectUI::Value *v25; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v26[16]; // [rsp+38h] [rbp-40h] BYREF

  DC = GetDC(0LL);
  DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v26, DC);
  v3 = 0LL;
  v4 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v6 = (int *)*((_QWORD *)this + 46);
    if ( v6 )
    {
      v7 = *v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( v4 >= v7 )
      break;
    v8 = *(DirectUI::Element **)(i + *((_QWORD *)v6 + 1));
    DirectUI::Element::RemoveLocalValue(
      v8,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v8, (unsigned int)&v25, 0x7FFF, (struct DirectUI::Surface *)0x7FFF);
    ++v4;
  }
  ReleaseDC(0LL, DC);
  v9 = (struct _DPA *)*((_QWORD *)this + 46);
  if ( v9 )
    v10 = g_pfn_DPA_Sort(v9, (PFNDACOMPARE)CompareElements, 0LL);
  else
    v10 = 0;
  if ( v10 )
  {
    v11 = StrToID(L"locations");
    Descendent = DirectUI::Element::FindDescendent(this, v11);
    DirectUI::Element::GetWidth(Descendent);
    v14 = v13;
    v15 = StrToID(L"content");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    Padding = DirectUI::Element::GetPadding(v16, &v25);
    v18 = v14 - (Padding->left + Padding->right);
    DirectUI::Value::Release(v25);
    v19 = (_DWORD *)*((_QWORD *)this + 46);
    v20 = v19 ? *v19 : 0;
    v21 = v20;
    if ( v20 > 0 )
    {
      do
      {
        v22 = v18 / v20;
        v23 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 46) + 8LL) + 8 * v3);
        cx = DirectUI::Element::GetDesiredSize(v23)->cx;
        if ( cx <= v18 / v20 )
        {
          v18 -= cx;
        }
        else
        {
          DirectUI::Element::SetWidth(v23, v22);
          v18 -= v22;
        }
        --v20;
        ++v3;
      }
      while ( v3 < v21 );
    }
  }
  DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v26);
}
