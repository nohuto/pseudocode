/*
 * XREFs of sub_180511308 @ 0x180511308
 * Callers:
 *     sub_180511840 @ 0x180511840 (sub_180511840.c)
 *     sub_180511940 @ 0x180511940 (sub_180511940.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18008C06C @ 0x18008C06C (sub_18008C06C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180511430 @ 0x180511430 (sub_180511430.c)
 */

__int64 __fastcall sub_180511308(void *a1, __int64 a2, int **a3, LPCITEMIDLIST *a4)
{
  ITEMIDLIST *v6; // rbx
  int v7; // edi
  int i; // esi
  int v9; // ecx
  __int64 v10; // rax
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID v13; // [rsp+38h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0LL;
  *a4 = 0LL;
  v7 = sub_180511430(a1);
  if ( v7 >= 0 )
  {
    for ( i = 1; ; ++i )
    {
      v9 = *a3 ? **a3 : 0;
      if ( v7 < 0 )
        break;
      if ( i >= v9 )
      {
        *a4 = pidl;
        pidl = 0LL;
        goto LABEL_15;
      }
      v7 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, &ppv);
      if ( v7 >= 0 )
      {
        v10 = sub_1800A7B40(*a3, i);
        v7 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 184LL))(ppv, v10, &v13);
        if ( v7 >= 0 )
          v7 = sub_18008C06C((LPVOID)pidl, v13, &pidl);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v6 = (ITEMIDLIST *)pidl;
LABEL_15:
    CoTaskMemFree(v6);
  }
  return (unsigned int)v7;
}
