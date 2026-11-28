/*
 * XREFs of sub_1801F9350 @ 0x1801F9350
 * Callers:
 *     sub_1800757C0 @ 0x1800757C0 (sub_1800757C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F9350(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // ebx
  unsigned int i; // edi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  int v7; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-24h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v8);
  if ( (int)result >= 0 )
  {
    result = v8;
    if ( v8 )
    {
      v4 = 0;
      for ( i = 0; i < v8; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
               a2,
               i,
               &unk_1806279D0,
               &v6) >= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 80LL))(v6, &v7);
          if ( v7 == 9 )
          {
            v4 |= 1u;
          }
          else if ( v7 == 10 )
          {
            v4 |= 2u;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      v9 = 0LL;
      DWORD2(v9) = v4;
      LODWORD(v9) = 1;
      return WinSqmAddToStream(0LL, 6176LL, 1LL, &v9);
    }
  }
  return result;
}
