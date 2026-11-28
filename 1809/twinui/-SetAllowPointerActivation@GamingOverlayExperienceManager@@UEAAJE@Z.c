/*
 * XREFs of ?SetAllowPointerActivation@GamingOverlayExperienceManager@@UEAAJE@Z @ 0x18023A0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetAllowPointerActivation(
        GamingOverlayExperienceManager *this,
        char a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v5 + 120LL))(v5, a2 == 0);
    v6 = v9;
    if ( v9 >= 0 )
      goto LABEL_6;
    v8 = (unsigned int)v9;
    v7 = 967LL;
  }
  else
  {
    v6 = -2147467261;
    v7 = 963LL;
    v8 = 2147500035LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)v8);
LABEL_6:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v6;
}
