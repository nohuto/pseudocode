/*
 * XREFs of sub_1800CE9D4 @ 0x1800CE9D4
 * Callers:
 *     sub_1800CE734 @ 0x1800CE734 (sub_1800CE734.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CE9D4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  NTSTATUS (__cdecl *v5)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG); // r10
  HMODULE ModuleHandleW; // rax

  v5 = RtlSubscribeWnfStateChangeNotification_0;
  if ( RtlSubscribeWnfStateChangeNotification_0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))v5)(
             a1,
             a2,
             a3,
             a4,
             a5,
             0LL,
             0,
             0);
  ModuleHandleW = qword_1806D6888;
  if ( !qword_1806D6888 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    qword_1806D6888 = ModuleHandleW;
  }
  RtlSubscribeWnfStateChangeNotification_0 = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))GetProcAddress(ModuleHandleW, "RtlSubscribeWnfStateChangeNotification");
  v5 = RtlSubscribeWnfStateChangeNotification_0;
  if ( RtlSubscribeWnfStateChangeNotification_0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))v5)(
             a1,
             a2,
             a3,
             a4,
             a5,
             0LL,
             0,
             0);
  else
    return 3221225785LL;
}
