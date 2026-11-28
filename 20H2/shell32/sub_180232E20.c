/*
 * XREFs of sub_180232E20 @ 0x180232E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B20CC @ 0x1801B20CC (sub_1801B20CC.c)
 */

__int64 __fastcall sub_180232E20(__int64 a1, __int64 a2, IEnumFORMATETC **a3)
{
  __int16 *v5; // r15
  unsigned int i; // esi
  unsigned int v7; // edi
  int *v8; // r14
  unsigned int v9; // ecx
  _WORD *v10; // rax
  __int16 v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h]
  int v14; // [rsp+40h] [rbp-58h]
  int v15; // [rsp+44h] [rbp-54h]
  int v16; // [rsp+48h] [rbp-50h]
  int v17; // [rsp+50h] [rbp-48h] BYREF
  __int128 v18; // [rsp+58h] [rbp-40h]

  if ( !*(_BYTE *)(a1 + 64) )
  {
    v15 = -1;
    v5 = (__int16 *)&unk_1806D54B0;
    v13 = 0LL;
    v18 = 0LL;
    v14 = 1;
    for ( i = 0; i < 0x24; ++i )
    {
      v7 = 0;
      v8 = (int *)&unk_180629E58;
      while ( 1 )
      {
        v17 = *v8;
        v16 = v17;
        v12 = *v5;
        if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 40LL))(a1, &v12) )
          break;
        ++v7;
        ++v8;
        if ( v7 >= 2 )
          goto LABEL_8;
      }
      (*(void (__fastcall **)(__int64, __int16 *, int *, __int64))(*(_QWORD *)a1 + 56LL))(a1, &v12, &v17, 1LL);
LABEL_8:
      ++v5;
    }
    *(_BYTE *)(a1 + 64) = 1;
  }
  v9 = 0;
  v10 = (_WORD *)(a1 + 72);
  do
  {
    if ( !*v10 )
      break;
    ++v9;
    v10 += 16;
  }
  while ( v9 < 0x24 );
  return sub_1801B20CC(v9, (FORMATETC *)(a1 + 72), *(_QWORD *)(a1 + 40), a3);
}
