/*
 * XREFs of ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x180007BBC
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1800070F4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180007C9C (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
        __int64 a1,
        int *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rcx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // r8
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  result = wil::details::static_lazy<OpenWithLogging>::get(
             a1,
             _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(result + 8);
  if ( *v5 > 5u )
  {
    result = tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)result )
    {
      v7 = *a2;
      v8 = *(_QWORD *)(a1 + 48);
      v13 = 0;
      v9 = v7;
      v11 = &v9;
      v12 = 4;
      return tlgWriteTransfer_EventWriteTransfer(
               v6,
               (int)&dword_1804C9B9F,
               (int)v8 + 8,
               0,
               3u,
               (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return result;
}
