/*
 * XREFs of sub_180020B20 @ 0x180020B20
 * Callers:
 *     sub_18013B010 @ 0x18013B010 (sub_18013B010.c)
 * Callees:
 *     sub_180020B90 @ 0x180020B90 (sub_180020B90.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020B20(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // ebx

  *a3 = 0LL;
  if ( (unsigned int)sub_18004E450(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_18004E450(v3, &stru_1805F4710) )
    {
      *v6 = v7;
      v9 = 0;
    }
    else
    {
      v9 = sub_180020B90(v7 + 8, v8, v6);
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v9;
}
