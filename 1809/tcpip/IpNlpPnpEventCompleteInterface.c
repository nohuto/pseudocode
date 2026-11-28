/*
 * XREFs of IpNlpPnpEventCompleteInterface @ 0x1C01764E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePnpEventClientContext @ 0x1C009EE20 (IppDereferencePnpEventClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpNlpPnpEventCompleteInterface(int *a1)
{
  _QWORD *v1; // r8
  __int64 v2; // r9
  void (__fastcall *v3)(__int64 *); // rax
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v1 = (_QWORD *)*((_QWORD *)a1 + 2);
  v2 = *((_QWORD *)a1 + 1);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = *(void (__fastcall **)(__int64 *))(v2 + 56);
  v4 = *(_QWORD *)(*v1 + 40LL);
  v6 = v1[13];
  v5 = *a1;
  v7 = v2;
  LODWORD(v8) = v5;
  v3(&v6);
  IppDereferencePnpEventClientContext(v4);
}
