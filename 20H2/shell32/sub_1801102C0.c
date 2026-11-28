/*
 * XREFs of sub_1801102C0 @ 0x1801102C0
 * Callers:
 *     sub_1801102B0 @ 0x1801102B0 (sub_1801102B0.c)
 *     sub_1801CA250 @ 0x1801CA250 (sub_1801CA250.c)
 *     sub_180527CC0 @ 0x180527CC0 (sub_180527CC0.c)
 *     sub_180529B90 @ 0x180529B90 (sub_180529B90.c)
 *     sub_18052F720 @ 0x18052F720 (sub_18052F720.c)
 * Callees:
 *     sub_180110410 @ 0x180110410 (sub_180110410.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801102C0(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4, unsigned int a5, __int64 a6)
{
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // edi
  unsigned int v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h] BYREF

  v9 = a1;
  v10 = -*a2;
  if ( !*a2 )
    v10 = -a2[1];
  if ( v10 )
    return 2147614721LL;
  v11 = (__int64 *)(a1 + 32);
  v12 = 0LL;
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 )
    goto LABEL_10;
  v14 = sub_180110410(
          a5,
          *(_QWORD *)(v9 + 16),
          *(unsigned __int16 *)(v9 + 24),
          *(unsigned __int16 *)(v9 + 26),
          *(_QWORD *)(v9 + 8),
          &v17);
  if ( v14 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v17 + 64LL))(v17, 0xFFFFFFFFLL, &v16) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, v16, v11) < 0 )
    {
      *v11 = v17;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v13 = *v11;
LABEL_10:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 8LL))(v13, v9);
    v12 = *v11;
    v14 = 0;
  }
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v12 + 80LL))(v12, a3, a4, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v14;
}
