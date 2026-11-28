/*
 * XREFs of ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x1800EDC9C
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800ED700 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x1800EDC48 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1803F4320 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HFONT __fastcall HWNDFloat::EnsureFont(HWNDFloat *this)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // rax
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall **v4)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v10; // rbx
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-A8h] BYREF
  LOGFONTW pv; // [rsp+50h] [rbp-98h] BYREF

  if ( !*((_QWORD *)this + 34) )
  {
    FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))GetFontCache();
    v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))FontCache;
    if ( FontCache )
    {
      v4 = *FontCache;
      FontQuality = DirectUI::Element::GetFontQuality(this);
      FontStyle = DirectUI::Element::GetFontStyle(this);
      FontWeight = DirectUI::Element::GetFontWeight(this);
      FontSize = DirectUI::Element::GetFontSize(this);
      FontFace = DirectUI::Element::GetFontFace(this, &v12);
      v10 = (void *)(*v4)(v3, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
      DirectUI::Value::Release(v12);
      memset_0(&pv, 0, sizeof(pv));
      GetObjectW(v10, 92, &pv);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD)))(*v3)[1])(v3);
      *((_QWORD *)this + 34) = CreateFontIndirectW(&pv);
    }
  }
  return (HFONT)*((_QWORD *)this + 34);
}
