/*
 * XREFs of ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800FFAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800D9478 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCIDLabel::OnPropertyChanged(
        CCIDLabel *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v8; // rcx
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int16 *v13; // rbx
  HDC DC; // rax
  HDC v15; // rbx
  int Width; // eax
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPWSTR pszMenu; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-40h] BYREF

  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
  if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v8) && (*((_DWORD *)a2 + 2) & 3) == a3
    || a2 == DirectUI::Element::ContentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ContentProp) )
    {
      Value = DirectUI::Element::GetValue(
                this,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                2,
                0LL);
      if ( DirectUI::Value::GetType(Value) == 5 )
      {
        String = DirectUI::Value::GetString(Value);
        v12 = -1LL;
        do
          ++v12;
        while ( String[v12] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)&pszMenu, v11, String, v12, v17, (char **)&pszMenu) >= 0 )
        {
          v13 = pszMenu;
          SHStripMneumonicW(pszMenu);
          DirectUI::Element::SetAccDesc(this, v13);
          CoTaskMemFree(v13);
        }
      }
      DirectUI::Value::Release(Value);
    }
    DC = GetDC(0LL);
    v15 = DC;
    if ( DC )
    {
      DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v19, DC);
      (*(void (__fastcall **)(CCIDLabel *, LPWSTR *, __int64, __int64, _BYTE *))(*(_QWORD *)this + 120LL))(
        this,
        &pszMenu,
        0x7FFFLL,
        0x7FFFLL,
        v19);
      Width = DirectUI::Element::GetWidth(this);
      DirectUI::Element::SetTooltip(this, Width < (int)pszMenu);
      ReleaseDC(0LL, v15);
      DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v19);
    }
  }
}
