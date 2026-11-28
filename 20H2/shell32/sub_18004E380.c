/*
 * XREFs of sub_18004E380 @ 0x18004E380
 * Callers:
 *     sub_180130960 @ 0x180130960 (sub_180130960.c)
 *     sub_180130970 @ 0x180130970 (sub_180130970.c)
 *     sub_180130980 @ 0x180130980 (sub_180130980.c)
 *     sub_180130990 @ 0x180130990 (sub_180130990.c)
 *     sub_1801309A0 @ 0x1801309A0 (sub_1801309A0.c)
 *     sub_1801309B0 @ 0x1801309B0 (sub_1801309B0.c)
 * Callees:
 *     sub_18004DDE4 @ 0x18004DDE4 (sub_18004DDE4.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004E380(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // r9
  __int64 v4; // r10
  int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  __int64 v11; // rcx
  _DWORD *v12; // r9
  __int64 v13; // r10

  *a3 = 0LL;
  v3 = a2;
  v4 = a1;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 || (unsigned int)sub_18004E450(a2, &stru_1805F4598) )
  {
    *a3 = v4;
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)v4 + 8LL))(v4, a2, a3, v3);
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_18004E450(v7, a2) || (unsigned int)sub_18004E450(v8, &stru_1805F45C8) )
    {
      *v9 = v10;
      v5 = 0;
LABEL_13:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
      return (unsigned int)v5;
    }
    if ( (unsigned int)sub_18004E450(v11, &xmmword_1805F45A8) )
    {
      *v9 = v13;
      v5 = 0;
    }
    else
    {
      v5 = sub_18004DDE4(v13 + 8, v12, v9);
    }
    if ( v5 >= 0 )
      goto LABEL_13;
  }
  return (unsigned int)v5;
}
