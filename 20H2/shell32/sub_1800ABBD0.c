/*
 * XREFs of sub_1800ABBD0 @ 0x1800ABBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABE38 @ 0x1800ABE38 (sub_1800ABE38.c)
 *     sub_1800AC78C @ 0x1800AC78C (sub_1800AC78C.c)
 *     sub_1800AC7F4 @ 0x1800AC7F4 (sub_1800AC7F4.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800AD0F0 @ 0x1800AD0F0 (sub_1800AD0F0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800ABBD0(__int64 a1, IUnknown *a2, int a3, int a4, unsigned int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r14d
  __int64 v9; // rcx
  int v12; // r12d
  IUnknown **v13; // rdi
  IUnknown *v14; // rdx

  v5 = a1 - 112;
  v6 = a5 | 0x10000000;
  v9 = a1 - 112;
  if ( (a5 & 0x70000000) != 0 )
    v6 = a5;
  v12 = sub_1800AD0F0(v9, v6);
  if ( v12 >= 0 )
  {
    if ( a4 != -1 )
      *(_DWORD *)(a1 + 132) = a4;
    if ( *(_DWORD *)(a1 + 128) != -1 )
      *(_DWORD *)(a1 + 128) = a3;
    if ( a2 )
    {
      v13 = (IUnknown **)(a1 + 176);
      if ( !(unsigned int)sub_1800AD0A0(a2, *(_QWORD *)(a1 + 176)) )
      {
        if ( *(_QWORD *)(a1 - 104) && (*(_BYTE *)(a1 + 224) & 1) != 0 && (v6 & 0x10000) == 0 )
          IUnknown_SetSite(*v13, 0LL);
        sub_1800DE7B0(a1 + 176);
        *v13 = a2;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        v14 = *(IUnknown **)(a1 - 104);
        if ( v14 && (*(_BYTE *)(a1 + 224) & 1) != 0 && (v6 & 0x10000) == 0 )
          IUnknown_SetSite(*v13, v14);
        sub_1800AC7F4(v5, 2LL, 0LL, a1 + 216);
        if ( (unsigned int)sub_1800ABE38(v5) )
          sub_1800AC78C(v5);
      }
    }
  }
  return (unsigned int)v12;
}
