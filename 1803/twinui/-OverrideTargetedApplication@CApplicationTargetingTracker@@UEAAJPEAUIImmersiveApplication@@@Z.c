/*
 * XREFs of ?OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800D02F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180093E08 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 */

__int64 __fastcall CApplicationTargetingTracker::OverrideTargetedApplication(
        CApplicationTargetingTracker *this,
        struct IUnknown *a2)
{
  int v4; // ebx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->__vftable[2].Release)(a2, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 )
    {
      v4 = 0;
      CApplicationTargetingTracker::_OnTargetChanged((__int64)this - 136, 1, a2);
    }
    else
    {
      return (unsigned int)-2147019873;
    }
  }
  return (unsigned int)v4;
}
