/*
 * XREFs of WPP_SF_qqddd @ 0x1803B045C
 * Callers:
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1803A9890 (-IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qqddd(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+88h] [rbp-20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_b8f78e8e61693653ded2c97d631de985_Traceguids, 20LL, &v5);
}
