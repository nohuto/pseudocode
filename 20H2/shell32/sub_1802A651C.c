/*
 * XREFs of sub_1802A651C @ 0x1802A651C
 * Callers:
 *     sub_1802A61C0 @ 0x1802A61C0 (sub_1802A61C0.c)
 *     sub_1802A6610 @ 0x1802A6610 (sub_1802A6610.c)
 *     sub_1802A72F0 @ 0x1802A72F0 (sub_1802A72F0.c)
 *     sub_1802A75D0 @ 0x1802A75D0 (sub_1802A75D0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7144 @ 0x1802A7144 (sub_1802A7144.c)
 *     sub_1802A79E8 @ 0x1802A79E8 (sub_1802A79E8.c)
 */

__int64 __fastcall sub_1802A651C(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  int **v6; // r14
  int *v7; // rax
  int v8; // esi
  __int64 v9; // rbx

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 64) )
  {
    if ( a2 )
    {
      v6 = (int **)(a1 + 56);
      v7 = *(int **)(a1 + 56);
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      do
        --v8;
      while ( v8 >= 0 && sub_1800A7B40(*v6, v8) != a2 );
      if ( v8 >= 0 )
      {
        do
        {
          v9 = sub_1802A7144(v6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        while ( v9 != a2 );
      }
      else if ( *(_QWORD *)(a1 + 32) == a2 )
      {
        sub_1800444F8((__int64 *)(a1 + 32));
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 64) = 1;
      while ( 1 )
      {
        v5 = sub_1802A79E8(a1);
        if ( !v5 )
          break;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      sub_1800444F8((__int64 *)(a1 + 32));
      *(_DWORD *)(a1 + 64) = 0;
    }
  }
  return v2;
}
