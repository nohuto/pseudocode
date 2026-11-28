/*
 * XREFs of sub_180422498 @ 0x180422498
 * Callers:
 *     sub_180422090 @ 0x180422090 (sub_180422090.c)
 *     sub_180422254 @ 0x180422254 (sub_180422254.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_180422254 @ 0x180422254 (sub_180422254.c)
 */

__int64 __fastcall sub_180422498(DirectUI::Element *a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h] BYREF

  v6 = sub_1801EB3E4(a2, a2, &v15);
  if ( v6 >= 0 && v15 )
  {
    if ( a3 && CoCreateInstance(&stru_18064FFB8, 0LL, 1u, &stru_18062C6F0, &ppv) >= 0 )
    {
      v7 = *(_QWORD *)ppv;
      v14 = xmmword_18064FFC8;
      if ( (*(int (__fastcall **)(LPVOID, __int128 *, _QWORD, const IID *, __int64 *))(v7 + 24))(
             ppv,
             &v14,
             0LL,
             &stru_1805F46A0,
             &v11) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
               a2,
               v11,
               0x10000000LL,
               &v15) == 1 )
        {
          if ( (int)STORAGE_SHCreateShellItemArrayFromShellItem(a2, &stru_1805F5500, &v14) >= 0 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 16LL))(v14);
        }
        else
        {
          v8 = StrToID(L"Currently");
          Descendent = DirectUI::Element::FindDescendent(a1, v8);
          DirectUI::Element::SetLayoutPos(Descendent, -3);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_1805F45B8,
           &qword_1806116B0,
           &v13);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
             v13,
             2LL,
             0LL,
             &ppv,
             &v11);
      if ( v6 >= 0 )
      {
        v6 = sub_180422254((__int64)a1, (__int64)ppv, v11, 0);
        sub_1800444F8((__int64 *)&ppv);
        sub_1800DE7B0(&v11);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v6;
}
