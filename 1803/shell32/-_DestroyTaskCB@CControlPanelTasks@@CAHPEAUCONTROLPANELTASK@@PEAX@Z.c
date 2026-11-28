/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x1800D48A0
 * Callers:
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 * Callees:
 *     ?Release@CTaskCondition@@UEAAKXZ @ 0x180051420 (-Release@CTaskCondition@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(LPVOID *p, void *pData)
{
  CTaskCondition *v3; // rcx
  void (*v5)(void); // rax

  CoTaskMemFree(p[4]);
  CoTaskMemFree(p[10]);
  CoTaskMemFree(p[6]);
  CoTaskMemFree(p[5]);
  CoTaskMemFree(p[11]);
  v3 = (CTaskCondition *)p[7];
  p[7] = 0LL;
  if ( v3 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v5 == (char *)CTaskCondition::Release )
      CTaskCondition::Release(v3);
    else
      v5();
  }
  return 1LL;
}
