/*
 * XREFs of sub_1800FEFB0 @ 0x1800FEFB0
 * Callers:
 *     sub_1800FEA10 @ 0x1800FEA10 (sub_1800FEA10.c)
 *     sub_1800FEF5C @ 0x1800FEF5C (sub_1800FEF5C.c)
 *     sub_180418D30 @ 0x180418D30 (sub_180418D30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FEFB0(DirectUI::Element *a1)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall *v4)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v10; // rbx
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-A8h] BYREF
  LOGFONTW pv; // [rsp+50h] [rbp-98h] BYREF

  if ( !*((_QWORD *)a1 + 34) )
  {
    FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
    v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))FontCache;
    if ( FontCache )
    {
      v4 = **FontCache;
      FontQuality = DirectUI::Element::GetFontQuality(a1);
      FontStyle = DirectUI::Element::GetFontStyle(a1);
      FontWeight = DirectUI::Element::GetFontWeight(a1);
      FontSize = DirectUI::Element::GetFontSize(a1);
      FontFace = DirectUI::Element::GetFontFace(a1, &v12);
      v10 = (void *)v4(v3, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
      DirectUI::Value::Release(v12);
      memset(&pv, 0, sizeof(pv));
      GetObjectW(v10, 92, &pv);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD)))(*v3)[1])(v3);
      *((_QWORD *)a1 + 34) = CreateFontIndirectW(&pv);
    }
  }
  return *((_QWORD *)a1 + 34);
}
