/*
 * XREFs of ?GetProcessId@UIElementSnapshot@@UEBAKXZ @ 0x180245C00
 * Callers:
 *     ??0UIElementSnapshot@@QEAA@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180245520 (--0UIElementSnapshot@@QEAA@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$shared_ptr@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UIElementSnapshot::GetProcessId(UIElementSnapshot *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 3) + 416LL))(*((_QWORD *)this + 3), &v4);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
  return v4;
}
