/*
 * XREFs of pfnti @ 0x18057D0F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18057D47C @ 0x18057D47C (sub_18057D47C.c)
 */

void __fastcall pfnti(PTP_CALLBACK_INSTANCE a1, __int64 (__fastcall ***a2)(_QWORD), PTP_TIMER a3)
{
  _DWORD v4[6]; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    v5 = (**a2)(a2);
    if ( v5 < 0 )
    {
      v4[0] = 0;
      sub_18057D47C(v4, &v5);
    }
    CoUninitialize();
  }
}
