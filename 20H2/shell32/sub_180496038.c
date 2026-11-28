/*
 * XREFs of sub_180496038 @ 0x180496038
 * Callers:
 *     sub_180494EBC @ 0x180494EBC (sub_180494EBC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180496038(__int64 a1, int a2, _QWORD *a3)
{
  signed int v6; // edi
  _QWORD *v7; // rbx
  __int64 (__fastcall **v8)(LPVOID); // rax
  _QWORD *v9; // rax

  v6 = -2147418113;
  v7 = 0LL;
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v7 = sub_1801119B0(0x20uLL);
      if ( !v7 )
        goto LABEL_12;
      v8 = &off_1805CBB28;
      v7[1] = 0LL;
    }
    else
    {
      if ( a2 <= 2 )
        goto LABEL_23;
      if ( a2 <= 4 )
        goto LABEL_7;
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
          goto LABEL_23;
LABEL_7:
        v7 = sub_1801119B0(0x18uLL);
        if ( v7 )
        {
          v7[2] = 0LL;
          *v7 = &off_1805AB4D0;
LABEL_13:
          v6 = v7 == 0LL ? 0x8007000E : 0;
          goto LABEL_21;
        }
LABEL_12:
        v7 = 0LL;
        goto LABEL_13;
      }
      v7 = sub_1801119B0(0x20uLL);
      if ( !v7 )
        goto LABEL_12;
      v8 = &off_1805AB4F0;
    }
    *v7 = v8;
    v7[2] = 0LL;
    v7[3] = 0LL;
    goto LABEL_13;
  }
  v9 = sub_1801119B0(0x38uLL);
  v7 = v9;
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    *v9 = &off_1805CBB48;
    v9[4] = 0LL;
    v9[5] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
  {
    v6 = -2147024882;
LABEL_21:
    if ( v6 < 0 )
      goto LABEL_23;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*v7 + 16LL))(v7, a1, (unsigned int)a2);
  if ( v6 >= 0 )
  {
    *a3 = v7;
    return (unsigned int)v6;
  }
LABEL_23:
  *a3 = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *, __int64))*v7)(v7, 1LL);
  return (unsigned int)v6;
}
