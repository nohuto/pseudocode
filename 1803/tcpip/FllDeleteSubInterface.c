/*
 * XREFs of FllDeleteSubInterface @ 0x1C01A9C88
 * Callers:
 *     FllDereferenceInterface @ 0x1C01A9D6C (FllDereferenceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     FllDeleteSubInterfaceComplete @ 0x1C01A9D00 (FllDeleteSubInterfaceComplete.c)
 */

__int64 __fastcall FllDeleteSubInterface(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-18h]

  v3[0] = FllDeleteSubInterfaceComplete;
  v3[1] = *(_QWORD *)(a1 + 208);
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL) + 8LL) + 40LL))(v3);
  if ( (_DWORD)result != 259 )
  {
    v4[1] = 0LL;
    v4[0] = a1;
    v5 = result;
    return FllDeleteSubInterfaceComplete(v4);
  }
  return result;
}
