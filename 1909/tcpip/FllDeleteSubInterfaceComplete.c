/*
 * XREFs of FllDeleteSubInterfaceComplete @ 0x1C01C5240
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1C00AB290 (FllAddSubInterfaceComplete.c)
 *     FllDeleteSubInterface @ 0x1C01C51CC (FllDeleteSubInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     FllDeleteInterfaceComplete @ 0x1C01C5180 (FllDeleteInterfaceComplete.c)
 */

void __fastcall FllDeleteSubInterfaceComplete(__int64 *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  void (__fastcall *v3)(__int64 *); // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5[2]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v4 = 0LL;
  v1 = *a1;
  v3 = FllDeleteInterfaceComplete;
  v4 = *(_QWORD *)(v1 + 200);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 32) + 216LL) + 8LL) + 16LL))(&v3);
  if ( v2 != 259 )
  {
    v5[1] = 0LL;
    v6 = v2;
    v7 = 0;
    v5[0] = v1;
    FllDeleteInterfaceComplete(v5);
  }
}
