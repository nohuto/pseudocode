/*
 * XREFs of sub_18031D6A0 @ 0x18031D6A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031E36C @ 0x18031E36C (sub_18031E36C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031D6A0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v8; // edi
  IUnknown *v9; // rdx
  IUnknown *v10; // rbx
  IUnknown *punk; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 1;
  v8 = 0;
  if ( *(_DWORD *)(a1 + 96) )
  {
    punk = 0LL;
    if ( (int)sub_18031E36C(a1 - 16, &punk) >= 0 )
    {
      v9 = *(IUnknown **)(a1 - 8);
      v10 = punk;
      IUnknown_SetSite(punk, v9);
      v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _DWORD *))v10->lpVtbl[2].AddRef)(v10, a2, a3, a4);
      IUnknown_SetSite(v10, 0LL);
    }
    sub_1800E2310((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}
