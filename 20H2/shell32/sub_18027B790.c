/*
 * XREFs of sub_18027B790 @ 0x18027B790
 * Callers:
 *     sub_18027B780 @ 0x18027B780 (sub_18027B780.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180278FD0 @ 0x180278FD0 (sub_180278FD0.c)
 *     sub_18027CB90 @ 0x18027CB90 (sub_18027CB90.c)
 */

__int64 __fastcall sub_18027B790(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
  {
    if ( (unsigned int)sub_180278FD0(a3, (__int64)L"Internal Navigation") )
    {
      v7 = *(_QWORD *)(a1 + 144);
      if ( v7 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 120LL))(
               v7,
               0LL,
               &unk_180612138,
               &v9);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, a2, a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)-2147467263;
    }
  }
  else
  {
    return (unsigned int)sub_18027CB90(a1 - 152);
  }
  return (unsigned int)v6;
}
