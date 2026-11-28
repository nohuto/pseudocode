/*
 * XREFs of sub_180242B34 @ 0x180242B34
 * Callers:
 *     sub_1802429D0 @ 0x1802429D0 (sub_1802429D0.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4D30 @ 0x1801E4D30 (sub_1801E4D30.c)
 *     sub_18023E468 @ 0x18023E468 (sub_18023E468.c)
 *     sub_18023E9D4 @ 0x18023E9D4 (sub_18023E9D4.c)
 *     sub_18023EC54 @ 0x18023EC54 (sub_18023EC54.c)
 */

__int64 __fastcall sub_180242B34(__int64 a1, WCHAR *a2, const OLECHAR *a3, __int64 a4, int *a5)
{
  unsigned __int64 v7; // r9
  int v9; // ebx
  HLOCAL v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // esi
  void *v14; // rax
  int v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-48h]
  void *ppv; // [rsp+58h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-18h] BYREF

  v7 = -1LL;
  *a5 = -10;
  do
    ++v7;
  while ( a2[v7] );
  v9 = sub_180040420(a1, (__int64)a2, a2, v7, 1LL, (char **)&hMem);
  if ( v9 >= 0 )
  {
    v10 = hMem;
    v9 = sub_1801E4D30((__int64 *)(a1 + 152), (__int64)hMem, &ppv);
    if ( v9 >= 0 )
    {
      v10 = 0LL;
      v12 = sub_18023EC54(a3, v11, a1 + 24, 1u, a4, v16, &hMem);
      v13 = (int)ppv;
      v9 = v12;
      if ( v12 < 0 )
        goto LABEL_11;
      v9 = sub_18023E9D4((int)ppv, a4, a1 + 24, 0, (__int64)hMem, 0LL, v17, &ppv);
      if ( v9 >= 0 )
      {
        v9 = sub_18023E468(a1 + 160, (unsigned __int8 *)a2, (__int64)ppv);
        if ( v9 >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
          *a5 = v13;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      if ( v9 < 0 )
      {
LABEL_11:
        v14 = (void *)sub_1800A6310(*(_QWORD *)(a1 + 152), v13);
        LocalFree(v14);
      }
    }
    LocalFree(v10);
  }
  return (unsigned int)v9;
}
