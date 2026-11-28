/*
 * XREFs of sub_180569ED8 @ 0x180569ED8
 * Callers:
 *     sub_1804DA9C0 @ 0x1804DA9C0 (sub_1804DA9C0.c)
 *     sub_180566B88 @ 0x180566B88 (sub_180566B88.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805690CC @ 0x1805690CC (sub_1805690CC.c)
 */

__int64 __fastcall sub_180569ED8(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  unsigned int **v5; // rax
  unsigned int v6; // esi
  __int64 v7; // r12
  SIZE_T v8; // rbx
  LPVOID *v9; // rax
  LPVOID *v10; // rdi
  __int64 v11; // r14
  int v12; // eax
  LPVOID *v13; // rsi
  const ITEMIDLIST *v14; // rax
  void *ppv; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147024809;
  if ( a1 )
  {
    v5 = *(unsigned int ***)(a1 + 16);
    if ( v5 && *v5 )
      v6 = **v5;
    else
      v6 = 0;
    if ( v6 )
    {
      v7 = v6;
      v8 = saturated_mul(v6, 8uLL);
      v9 = (LPVOID *)sub_180112360(v8);
      v10 = v9;
      if ( v9 )
        memset(v9, 0, v8);
      else
        v10 = 0LL;
      if ( v10 )
      {
        v4 = 0;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= v6 )
            break;
          v12 = sub_1805690CC(a1, v11, &v10[v11]);
          v11 = (unsigned int)(v11 + 1);
          v4 = v12;
        }
        while ( v12 >= 0 );
        if ( v4 >= 0 )
          v4 = STORAGE_SHCreateShellItemArrayFromIDLists(v6, v10, a2);
        v13 = v10;
        do
        {
          CoTaskMemFree(*v13++);
          --v7;
        }
        while ( v7 );
        sub_1800687A0(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      v14 = (const ITEMIDLIST *)SHELL32_20(*(unsigned __int16 **)(a1 + 8));
      v4 = SHCreateItemFromIDList(v14, &stru_1805F46A0, &ppv);
      if ( v4 >= 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &stru_1805F5500, a2);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
