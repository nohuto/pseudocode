/*
 * XREFs of sub_18030E7D0 @ 0x18030E7D0
 * Callers:
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18030E7D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v4; // di
  __int64 v5; // rcx
  char v6; // al

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 )
  {
    v4 = 0;
    do
    {
      LOBYTE(a2) = v4;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v2 - 8);
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 168LL))(v5, a2) >= 0 )
      {
        v6 = v4;
        if ( !v4 )
          v6 = 1;
        v4 = v6;
      }
      --v2;
    }
    while ( v2 );
  }
}
