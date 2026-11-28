/*
 * XREFs of sub_18000620C @ 0x18000620C
 * Callers:
 *     sub_180006200 @ 0x180006200 (sub_180006200.c)
 * Callees:
 *     sub_1800062D4 @ 0x1800062D4 (sub_1800062D4.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000620C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // r10

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( (unsigned int)sub_18004E450(a2, &qword_1805F3650) || (unsigned int)sub_18004E450(v3, &unk_1805F3640) )
    {
      *v4 = v5;
      v7 = 0;
    }
    else
    {
      if ( (unsigned int)sub_18004E450(v6, &stru_1805F3660) )
      {
        *v4 = v10;
        v7 = 0;
      }
      else
      {
        v7 = sub_1800062D4(v10 + 8, v9);
      }
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v7;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
