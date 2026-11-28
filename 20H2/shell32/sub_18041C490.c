/*
 * XREFs of sub_18041C490 @ 0x18041C490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18041C490(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, const IID *, void **); // rcx

  *a4 = 0LL;
  v5 = -2147467263;
  v6 = *(_QWORD *)&CLSID_INameSpaceTreeControl.Data1 - *a2;
  if ( *(_QWORD *)&CLSID_INameSpaceTreeControl.Data1 == *a2 )
    v6 = *(_QWORD *)CLSID_INameSpaceTreeControl.Data4 - a2[1];
  if ( !v6 )
  {
    v7 = *(_QWORD *)&a3->Data1 - 0x4FF920B65925316DLL;
    if ( *(_QWORD *)&a3->Data1 == 0x4FF920B65925316DLL )
      v7 = *(_QWORD *)a3->Data4 + 0x217A57D5B7697F57LL;
    if ( !v7 )
      return (unsigned int)QISearch((void *)(a1 - 376), &stru_18059B200, a3, a4);
    v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 40);
    if ( v9 )
      return (unsigned int)(**v9)(v9, a3, a4);
  }
  return v5;
}
