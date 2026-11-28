/*
 * XREFs of SHELL32_847 @ 0x1801BFCB0
 * Callers:
 *     SHELL32_845 @ 0x1801BE460 (SHELL32_845.c)
 *     SHELL32_825 @ 0x1801EFA70 (SHELL32_825.c)
 *     sub_1802736DC @ 0x1802736DC (sub_1802736DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     SHELL32_815 @ 0x1801BFDD0 (SHELL32_815.c)
 */

__int64 __fastcall SHELL32_847(__int64 a1, __int64 a2, unsigned int a3, int a4, __int64 a5, __int64 a6)
{
  int v8; // r15d
  int v9; // ebx
  unsigned int v10; // edi
  __int64 v11; // rsi
  int v12; // eax
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = a1;
  v9 = -2147024809;
  if ( (unsigned int)a1 <= 1 )
  {
    v9 = sub_1801BE820(a1, a2, &v15);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= a3 )
          break;
        if ( *(_QWORD *)(a2 + 8 * v11) )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
          if ( v9 >= 0 )
            ++v10;
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v9 >= 0 );
      if ( v9 < 0 )
        goto LABEL_16;
      if ( v10 == 1 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, 0LL, a5, a6);
      }
      else
      {
        if ( v10 <= 1 )
        {
          v9 = -2147024809;
          goto LABEL_16;
        }
        v12 = SHELL32_815(v8, v15, a4, a5, a6);
      }
      v9 = v12;
LABEL_16:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)v9;
}
