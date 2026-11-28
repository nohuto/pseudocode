/*
 * XREFs of sub_180005E28 @ 0x180005E28
 * Callers:
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180005E28(__int64 a1, __int64 a2, STGMEDIUM *a3, _QWORD *a4)
{
  int v6; // edi
  LPVOID v7; // rax
  __int16 v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+34h] [rbp-34h]
  int v13; // [rsp+38h] [rbp-30h]

  *a4 = 0LL;
  v10 = 0LL;
  v12 = -1;
  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  v9 = word_1806D6878;
  v11 = 1;
  v13 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)a1 + 24LL))(a1, &v9);
  if ( v6 >= 0 )
  {
    v7 = GlobalLock(a3->hBitmap);
    *a4 = v7;
    if ( !v7 )
    {
      ReleaseStgMedium(a3);
      return (unsigned int)sub_180036360();
    }
  }
  return (unsigned int)v6;
}
