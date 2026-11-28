/*
 * XREFs of ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180336A30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800C3834 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180334BB0 (-GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CRatingsControl::v_OnGetValue(CRatingsControl *this, unsigned __int16 **a2)
{
  int DisplayText; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  if ( *((_DWORD *)this + 62) )
  {
    pvar.lVal = *((_DWORD *)this + 62);
    pvar.vt = 19;
  }
  DisplayText = CRatingsControl::GetDisplayText((CRatingsControl *)((char *)this + 56), (unsigned __int16 **)&pv);
  if ( DisplayText >= 0 )
  {
    DisplayText = SHSysAllocString((const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  return (unsigned int)DisplayText;
}
