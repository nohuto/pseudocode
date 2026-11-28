/*
 * XREFs of sub_1804A9904 @ 0x1804A9904
 * Callers:
 *     sub_18047A474 @ 0x18047A474 (sub_18047A474.c)
 *     sub_1804A9750 @ 0x1804A9750 (sub_1804A9750.c)
 *     sub_1804A98A0 @ 0x1804A98A0 (sub_1804A98A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A9904(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 44));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
