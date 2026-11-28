/*
 * XREFs of FllAddInterfaceComplete @ 0x1C00BA7B0
 * Callers:
 *     FllpCreateLoopbackInterface @ 0x1C00BA5B0 (FllpCreateLoopbackInterface.c)
 * Callees:
 *     FllAddSubInterfaceComplete @ 0x1C00BA860 (FllAddSubInterfaceComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C1930 (FllDeleteInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01C1B98 (FllpDeleteLoopbackInterfaces.c)
 */

__int64 __fastcall FllAddInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h]
  int v9; // [rsp+30h] [rbp-40h]
  _QWORD v10[7]; // [rsp+38h] [rbp-38h] BYREF

  v1 = *a1;
  v2 = *((_DWORD *)a1 + 4);
  v3 = *a1 + 928;
  if ( v2 < 0 )
  {
    v6 = *(_QWORD *)(v1 + 32);
    v8 = 0LL;
    v7 = v1;
    v9 = v2;
    FllpDeleteLoopbackInterfaces(v6, v3);
    return FllDeleteInterfaceComplete(&v7);
  }
  else
  {
    v10[2] = *a1;
    v10[0] = FllAddSubInterfaceComplete;
    v10[1] = *(_QWORD *)(v1 + 200);
    v10[4] = v1 + 944;
    v10[5] = v1 + 208;
    v4 = *(_QWORD *)(v1 + 32);
    v10[3] = v3;
    result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 216) + 8LL) + 32LL))(v10);
    if ( (_DWORD)result != 259 )
    {
      v8 = 0LL;
      v7 = v1;
      v9 = result;
      return FllAddSubInterfaceComplete(&v7);
    }
  }
  return result;
}
