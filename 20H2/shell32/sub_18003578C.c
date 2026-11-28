/*
 * XREFs of sub_18003578C @ 0x18003578C
 * Callers:
 *     sub_180011F88 @ 0x180011F88 (sub_180011F88.c)
 *     sub_180038F40 @ 0x180038F40 (sub_180038F40.c)
 *     sub_180367870 @ 0x180367870 (sub_180367870.c)
 *     sub_1803FEEA0 @ 0x1803FEEA0 (sub_1803FEEA0.c)
 *     sub_18051FE84 @ 0x18051FE84 (sub_18051FE84.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003578C(unsigned int a1, void *a2, _QWORD *a3)
{
  __int64 (__fastcall *v4)(void *, _QWORD, const IID *, __int64 *); // rax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-50h] BYREF
  _BYTE pv[32]; // [rsp+50h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = (__int64 (__fastcall *)(void *, _QWORD, const IID *, __int64 *))qword_1806D5A28;
  if ( qword_1806D5A28 == -1 )
  {
    sub_18008B168(&qword_1806D5A28, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(void *, _QWORD, const IID *, __int64 *))qword_1806D5A28;
  }
  if ( v4 )
    v7 = v4(&unk_1806020C0, 0LL, &stru_1805F3BD0, &v9);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    if ( GetObjectW(a2, 32, pv) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v9 + 328LL))(
             v9,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, unsigned int *))(*(_QWORD *)v9 + 24LL))(
               v9,
               a2,
               0LL,
               &v10);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v9 + 80LL))(v9, v10, 0LL, a3);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
