/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x1800DB6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800DB850 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, WCHAR *a2)
{
  DirectUI::Element *v2; // r14
  char **v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // esi
  LPVOID v10; // rcx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbp
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v14; // rbx
  LPVOID v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-258h]
  WCHAR pszMenu[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = (DirectUI::Element *)(this - 25);
  if ( a2 )
  {
    v5 = (char **)(this + 4);
    CoTaskMemFree(this[4]);
    v8 = -1LL;
    *v5 = 0LL;
    do
      ++v8;
    while ( a2[v8] );
    _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a2, v8, v19, v5);
    DirectUI::Element::SetAccName(v2, a2);
    CCIDGroupControl::SetLabelColor(v2);
  }
  v9 = StringCchCopyW((char *)pszMenu, 260LL, (char *)a2);
  SHStripMneumonicW(pszMenu);
  v10 = this[2];
  if ( v10 )
  {
    v11 = StrToID(v10);
    Descendent = DirectUI::Element::FindDescendent(v2, v11);
    if ( Descendent )
    {
      String = DirectUI::Value::CreateString(a2, 0LL);
      v14 = String;
      if ( String )
      {
        DirectUI::Element::SetValue(
          Descendent,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
          1,
          String);
        DirectUI::Value::Release(v14);
      }
      if ( v9 >= 0 )
        DirectUI::Element::SetAccName(Descendent, pszMenu);
    }
  }
  v15 = this[3];
  if ( v15 )
  {
    if ( v9 >= 0 )
    {
      v16 = StrToID(v15);
      v17 = DirectUI::Element::FindDescendent(v2, v16);
      if ( v17 )
        DirectUI::Element::SetAccName(v17, pszMenu);
    }
  }
  return 0LL;
}
