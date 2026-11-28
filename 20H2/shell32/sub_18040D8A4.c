/*
 * XREFs of sub_18040D8A4 @ 0x18040D8A4
 * Callers:
 *     sub_18040D3DC @ 0x18040D3DC (sub_18040D3DC.c)
 *     sub_180410788 @ 0x180410788 (sub_180410788.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040D8A4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &unk_180611E68,
         &stru_1805F8C88,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v7);
    if ( v4 >= 0 )
    {
      if ( v7 )
        v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v6)(v6, &stru_1805F8C88, a3);
      else
        v4 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
