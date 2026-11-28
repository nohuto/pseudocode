/*
 * XREFs of sub_1803B3178 @ 0x1803B3178
 * Callers:
 *     sub_1803B37F4 @ 0x1803B37F4 (sub_1803B37F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B397C @ 0x1803B397C (sub_1803B397C.c)
 *     sub_1803B3B20 @ 0x1803B3B20 (sub_1803B3B20.c)
 */

__int64 __fastcall sub_1803B3178(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rax
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  v3 = *(int **)(a1 + 32);
  if ( v3 )
    v7 = *v3;
  else
    v7 = 0;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, IUnknown **, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &punk,
             v11) )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( (int)sub_1803B3B20(punk, (LPITEMIDLIST *)&pv, &pvar) >= 0 )
    {
      if ( (int)sub_1803B397C(a1, pv, &pvar, a3, v7) >= 0 )
        ++v7;
      PropVariantClear(&pvar);
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
