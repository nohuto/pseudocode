/*
 * XREFs of sub_1802ACBC0 @ 0x1802ACBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800307F4 @ 0x1800307F4 (sub_1800307F4.c)
 *     sub_1800B1D60 @ 0x1800B1D60 (sub_1800B1D60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802AD3EC @ 0x1802AD3EC (sub_1802AD3EC.c)
 */

__int64 __fastcall sub_1802ACBC0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edx
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-98h] BYREF
  LPCCH v8[14]; // [rsp+30h] [rbp-88h] BYREF

  v4 = a2[4];
  if ( v4 >= *(_DWORD *)(a1 + 24) )
  {
    sub_1802AD3EC(a1, v4 - *(_DWORD *)(a1 + 24));
    return 0;
  }
  else
  {
    memset((char *)v8 + 4, 0, 0x64uLL);
    LODWORD(v8[0]) = 104;
    v5 = sub_1800307F4(a2, v8, (PWSTR *)&hMem);
    if ( v5 >= 0 )
    {
      v5 = sub_1800B1D60(*(int **)(a1 + 16), (__int64)v8, 0LL, 0LL);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v5;
}
