/*
 * XREFs of ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x1800B7DF0
 * Callers:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800BAED4 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 * Callees:
 *     ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x180051470 (-Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPL_EvalCondition(struct ITaskCondition *a1, enum tagCACHEDTASKCONDITION *a2, __int64 a3)
{
  __int64 (__fastcall *v3)(CTaskCondition *, enum tagCACHEDTASKCONDITION *, int, unsigned int *); // rax
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(__int64 (__fastcall **)(CTaskCondition *, enum tagCACHEDTASKCONDITION *, int, unsigned int *))(*(_QWORD *)a1 + 24LL);
  if ( v3 == CTaskCondition::Eval )
    v4 = CTaskCondition::Eval(a1, a2, a3, (unsigned int *)&v7);
  else
    v4 = v3(a1, a2, a3, (unsigned int *)&v7);
  v5 = v4;
  result = (unsigned int)v7;
  if ( v5 < 0 )
    return 0LL;
  return result;
}
