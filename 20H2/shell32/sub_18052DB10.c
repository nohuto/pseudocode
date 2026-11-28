/*
 * XREFs of sub_18052DB10 @ 0x18052DB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052A6B8 @ 0x18052A6B8 (sub_18052A6B8.c)
 *     sub_18052EA6C @ 0x18052EA6C (sub_18052EA6C.c)
 *     sub_180530ED8 @ 0x180530ED8 (sub_180530ED8.c)
 */

__int64 __fastcall sub_18052DB10(__int64 a1, __int128 *a2, unsigned int a3, BSTR *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  BSTR v13; // rax
  int v14; // [rsp+30h] [rbp-958h] BYREF
  int v15; // [rsp+38h] [rbp-950h] BYREF
  char v16; // [rsp+40h] [rbp-948h]
  OLECHAR psz[1024]; // [rsp+150h] [rbp-838h] BYREF

  *a4 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
    return 2147942405LL;
  psz[0] = 0;
  v8 = sub_18052A6B8(a2);
  v10 = v8;
  if ( a3 == -1 )
  {
    if ( v8 )
      sub_180530ED8(*(_QWORD *)(a1 + 104), v9, v8, psz);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 112);
    v14 = 0;
    v15 = 2;
    v16 = 0;
    if ( !v11
      || (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v11 + 144LL))(v11, v8, a3, &v14) == -2147467263 )
    {
      v12 = sub_18052EA6C(a1);
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(v12, v10, a3, &v14);
    }
    SHCORE_145(&v15, v10, psz, 1024LL);
  }
  v13 = SysAllocString(psz);
  *a4 = v13;
  return v13 == 0LL ? 0x8007000E : 0;
}
