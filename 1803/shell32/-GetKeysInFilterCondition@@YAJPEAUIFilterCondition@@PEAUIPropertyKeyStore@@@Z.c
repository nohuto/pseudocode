/*
 * XREFs of ?GetKeysInFilterCondition@@YAJPEAUIFilterCondition@@PEAUIPropertyKeyStore@@@Z @ 0x1803CB94C
 * Callers:
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x1803CB7CC (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1803CEB04 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall GetKeysInFilterCondition(struct IFilterCondition *a1, struct IPropertyKeyStore *a2)
{
  int KeysInConditionWorker; // ebx
  struct ICondition *v5; // [rsp+20h] [rbp-18h] BYREF

  KeysInConditionWorker = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)a1 + 88LL))(
                            a1,
                            &v5);
  if ( KeysInConditionWorker >= 0 )
  {
    KeysInConditionWorker = _GetKeysInConditionWorker(v5, a2);
    ((void (__fastcall *)(struct ICondition *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)KeysInConditionWorker;
}
