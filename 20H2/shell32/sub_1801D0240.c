/*
 * XREFs of sub_1801D0240 @ 0x1801D0240
 * Callers:
 *     sub_1801C9C30 @ 0x1801C9C30 (sub_1801C9C30.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C87A8 @ 0x1801C87A8 (sub_1801C87A8.c)
 *     sub_18021A1CC @ 0x18021A1CC (sub_18021A1CC.c)
 */

__int64 __fastcall sub_1801D0240(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rsi
  int v5; // eax
  IBindCtx *v6; // rdi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v3 = a1 + 672;
  if ( !*(_QWORD *)(a1 + 672) )
  {
    v2 = sub_1801C87A8(a1, a2, &pbc);
    if ( v2 >= 0 )
    {
      v5 = sub_18021A1CC(*(LPCITEMIDLIST *)(a1 + 656));
      v6 = pbc;
      v2 = v5;
      if ( v5 >= 0 )
      {
        v2 = SHBindToObject(0LL, pidl, pbc, &stru_1805F47A8, (void **)&pbc);
        if ( v2 >= 0 )
        {
          v2 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, const IID *, __int64))pbc->lpVtbl->GetRunningObjectTable)(
                 pbc,
                 0LL,
                 &stru_1805F6698,
                 v3);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__fastcall *)(IBindCtx *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)v2;
}
