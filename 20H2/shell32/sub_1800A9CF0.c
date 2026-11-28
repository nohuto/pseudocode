/*
 * XREFs of sub_1800A9CF0 @ 0x1800A9CF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A9CF0(__int64 a1, const WCHAR *a2, int a3, __int64 a4)
{
  PCNZWCH *v5; // rdi
  int v9; // ebx
  unsigned int v10; // ebp
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF

  v5 = (PCNZWCH *)&unk_1805B0148;
  v9 = -2147467259;
  v10 = 0;
  while ( !*(_QWORD *)(a1 + 8) )
  {
    if ( CompareStringW(0x7Fu, 1u, *(v5 - 1), -1, a2, -1) != 2 )
      goto LABEL_4;
    v9 = 0;
    *(_QWORD *)(a1 + 8) = v5[1];
    *(_DWORD *)(a1 - 4) = a3;
    *(_DWORD *)(a1 + 24) = v10;
    if ( !*(_DWORD *)v5 )
      goto LABEL_4;
    if ( !a4 )
    {
LABEL_11:
      v9 = -2147024809;
      goto LABEL_4;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 40LL))(a4, &v12);
    if ( v9 >= 0 )
    {
      if ( *(_DWORD *)v5 > v12 )
        goto LABEL_11;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
      *(_QWORD *)(a1 + 16) = a4;
    }
LABEL_4:
    ++v10;
    v5 += 3;
    if ( v10 >= 0x1D )
      return (unsigned int)v9;
  }
  return (unsigned int)v9;
}
