/*
 * XREFs of ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802191C0
 * Callers:
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18021A160 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180225480 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x1803A19A0 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchButton>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    ClassInfoPtr = DirectUI::TouchButton::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, ClassInfoPtr) )
      return a1;
  }
  return v1;
}
