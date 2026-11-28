/*
 * XREFs of ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x18042AB80
 * Callers:
 *     _lambda_86e65edf426afffa470f4e224475e24b_::operator() @ 0x180429C54 (_lambda_86e65edf426afffa470f4e224475e24b_--operator().c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x18042AEF0 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_GetDeviceTileID(struct DirectUI::Element *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
             a1,
             &GUID_412f42fd_8062_4c98_9e11_71714464587c,
             &v4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v4 + 8LL))(v4, a2);
  return result;
}
