/*
 * XREFs of sub_180514DD8 @ 0x180514DD8
 * Callers:
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DC4 @ 0x180005DC4 (sub_180005DC4.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D4444 @ 0x1801D4444 (sub_1801D4444.c)
 */

__int64 __fastcall sub_180514DD8(LPCWSTR pszPath, void *a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // esi
  unsigned int *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // r14
  char *v9; // rax
  __int64 v10; // rcx
  STGMEDIUM v12; // [rsp+50h] [rbp-38h] BYREF
  void *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  v4 = 0;
  v5 = sub_180005DE8(a3, (__int64)&v12, (__int64)&ppv);
  if ( v5 >= 0 )
  {
    v6 = (unsigned int *)ppv;
    if ( SHBindToObject(0LL, (LPCITEMIDLIST)((char *)ppv + *((unsigned int *)ppv + 1)), 0LL, &stru_1805F47A8, &ppv) >= 0 )
    {
      v8 = LocalAlloc(0x40u, 8LL * *v6);
      if ( v8 )
      {
        if ( *v6 )
        {
          do
          {
            v9 = sub_180005DC4(v6, v4);
            v10 = v4++;
            v8[v10] = v9;
          }
          while ( v4 < *v6 );
        }
        v5 = sub_1801D4444(pszPath, 0, (__int64)ppv, (__int64)v8, *v6);
        LocalFree(v8);
      }
      else
      {
        v5 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180005D84(v7, &v12);
  }
  return (unsigned int)v5;
}
