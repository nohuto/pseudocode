/*
 * XREFs of ?Invoke@CCtrlMouseWheelHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1803883E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x180389D0C (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CCtrlMouseWheelHandler::Invoke(
        struct IUnknown **this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  unsigned int v8; // ebx
  BOOL v9; // eax
  VARIANT varIn; // [rsp+20h] [rbp-28h] BYREF

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  if ( a2 == 213 )
  {
    if ( a6->cArgs == 1 )
    {
      varIn = *a6->rgvarg;
      v9 = VariantToBooleanWithDefault(&varIn, 0);
      v8 = _MouseWheel(this[3], v9);
      VariantClear(&varIn);
    }
    else
    {
      return (unsigned int)-2147352562;
    }
  }
  else
  {
    return (unsigned int)-2147352573;
  }
  return v8;
}
