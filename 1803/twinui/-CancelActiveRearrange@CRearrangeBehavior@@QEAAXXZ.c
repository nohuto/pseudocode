/*
 * XREFs of ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18021955C
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180219820 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x18021A0CC (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRearrangeBehavior::CancelActiveRearrange(CRearrangeBehavior *this)
{
  if ( *((_BYTE *)this + 49) )
    (*(void (__fastcall **)(CRearrangeBehavior *))(*(_QWORD *)this + 176LL))(this);
}
