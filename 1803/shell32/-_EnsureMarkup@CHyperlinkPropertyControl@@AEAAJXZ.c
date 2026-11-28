/*
 * XREFs of ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802625A8
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180261130 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ @ 0x1802613F0 (-InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802643E0 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180016BA0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     Markup_Create @ 0x1804B492C (Markup_Create.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::_EnsureMarkup(const WCHAR **this, HFONT a2)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  unsigned int Font; // eax
  const WCHAR *v6; // rdx

  result = 0LL;
  v3 = this + 46;
  if ( !this[46] )
  {
    Font = (unsigned int)CPropertyControlBase::GetFont((CPropertyControlBase *)this, a2);
    result = Markup_Create(
               (int)this + 328,
               0,
               Font,
               Font,
               (__int64)&GUID_d6d2fbae_f116_458c_8c34_03569877a2d2,
               (__int64)v3);
    if ( (int)result >= 0 )
    {
      v6 = &pszStart;
      if ( this[43] )
        v6 = this[43];
      return (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(*(_QWORD *)*v3 + 72LL))(*v3, v6);
    }
  }
  return result;
}
