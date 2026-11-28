/*
 * XREFs of ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180397930
 * Callers:
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180399A20 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRatingsControl::GetDisplayText(CRatingsControl *this, unsigned __int16 **a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10
  LONG v4; // eax
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = -2147418113;
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v4 = *((_DWORD *)this + 48);
    if ( v4 )
    {
      pvar.vt = 19;
      pvar.lVal = v4;
    }
    v2 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)v3 + 176LL))(
           v3,
           &pvar,
           *((unsigned int *)this + 46),
           a2);
    PropVariantClear(&pvar);
  }
  return v2;
}
