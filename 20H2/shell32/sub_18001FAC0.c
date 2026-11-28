/*
 * XREFs of sub_18001FAC0 @ 0x18001FAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001FBA8 @ 0x18001FBA8 (sub_18001FBA8.c)
 *     sub_180020B90 @ 0x180020B90 (sub_180020B90.c)
 *     sub_180022360 @ 0x180022360 (sub_180022360.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001FAC0(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx

  *a3 = 0LL;
  InitOnceExecuteOnce(&stru_1806D7F88, (PINIT_ONCE_FN)sub_18000E4D0, 0LL, 0LL);
  v5 = -2147024882;
  v6 = sub_1801119B0(48LL, &unk_1806D9678);
  if ( v6 )
  {
    v7 = sub_18001FBA8(v6);
    if ( v7 )
    {
      *a3 = 0LL;
      if ( (unsigned int)sub_18004E450(a2, &iid) )
      {
        *a3 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = 0;
      }
      else
      {
        if ( (unsigned int)sub_18004E450(v8, &stru_1805F4710) )
        {
          *a3 = v7;
          v5 = 0;
        }
        else
        {
          v5 = sub_180020B90(v7 + 8, a2, a3);
          if ( v5 < 0 )
            goto LABEL_7;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
      }
LABEL_7:
      sub_180022360(v7);
    }
  }
  return (unsigned int)v5;
}
