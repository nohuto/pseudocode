/*
 * XREFs of sub_1804188E8 @ 0x1804188E8
 * Callers:
 *     sub_180418320 @ 0x180418320 (sub_180418320.c)
 *     sub_180418620 @ 0x180418620 (sub_180418620.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E1A0 @ 0x18050E1A0 (sub_18050E1A0.c)
 */

int __fastcall sub_1804188E8(DirectUI::Element *a1, HDC a2, __int64 *a3, _QWORD *a4)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall *v9)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  __int64 v15; // rax
  DirectUI::Value *v16; // rcx
  __int64 v17; // rcx
  COLORREF v18; // eax
  COLORREF v19; // ebx
  __int64 v20; // rcx
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // [rsp+40h] [rbp-68h]
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-60h] BYREF

  *a3 = 0LL;
  FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
  v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))FontCache;
  *a4 = FontCache;
  if ( FontCache )
  {
    v9 = **FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(a1);
    FontStyle = DirectUI::Element::GetFontStyle(a1);
    FontWeight = DirectUI::Element::GetFontWeight(a1);
    FontSize = DirectUI::Element::GetFontSize(a1);
    FontFace = DirectUI::Element::GetFontFace(a1, &v23);
    v15 = v9(v22, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    v16 = v23;
    *a3 = v15;
    DirectUI::Value::Release(v16);
  }
  if ( *a3 )
  {
    v17 = *((_QWORD *)a1 + 28);
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17);
  }
  v18 = sub_18050E1A0(a1);
  v19 = v18;
  if ( v18 != -1879048193 )
  {
    SetTextColor(a2, v18);
    v20 = *((_QWORD *)a1 + 28);
    if ( v20 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, v19);
  }
  return SetBkMode(a2, 1);
}
