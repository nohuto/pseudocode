/*
 * XREFs of sub_18031D530 @ 0x18031D530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031E36C @ 0x18031E36C (sub_18031E36C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031D530(__int64 a1)
{
  int v2; // edi
  IUnknown *v3; // rbx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 88) )
  {
    punk = 0LL;
    v2 = sub_18031E36C(a1 - 24, &punk);
    if ( v2 >= 0 )
    {
      v3 = punk;
      IUnknown_SetSite(punk, *(IUnknown **)(a1 - 16));
      v2 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))v3->lpVtbl[2].Release)(v3, *(_QWORD *)(a1 + 40), 0LL);
      IUnknown_SetSite(v3, 0LL);
    }
    sub_1800E2310((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v2;
}
