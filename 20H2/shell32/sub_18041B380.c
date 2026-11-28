/*
 * XREFs of sub_18041B380 @ 0x18041B380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1800D1150 @ 0x1800D1150 (sub_1800D1150.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABD00 @ 0x1802ABD00 (sub_1802ABD00.c)
 *     sub_180419918 @ 0x180419918 (sub_180419918.c)
 */

__int64 __fastcall sub_18041B380(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rbp
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF
  __int64 v18; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = a1 - 336;
    if ( sub_1800D1150(a1 - 336) )
    {
      if ( *(_QWORD *)(a1 + 152) )
        goto LABEL_11;
      v18 = v8;
      v9 = sub_180419918(&v17, &v18);
      v10 = 0LL;
      if ( &v18 != v9 )
      {
        v10 = *v9;
        *v9 = 0LL;
      }
      v11 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a1 + 152) = v10;
      if ( v11 )
        sub_1802ABD00(v11);
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        sub_1802ABD00(v12);
      }
      v7 = *(_QWORD *)(a1 + 152) == 0LL ? 0x8007000E : 0;
      if ( *(_QWORD *)(a1 + 152) )
      {
LABEL_11:
        *a4 = 0LL;
        if ( sub_18004E450(a3, &iid) )
        {
          *a4 = v14;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          return 0;
        }
        else if ( sub_18004E450(v13, &stru_1805F4A18) )
        {
          *a4 = v15;
          v7 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        }
        else
        {
          return (unsigned int)-2147467262;
        }
      }
    }
  }
  return v7;
}
