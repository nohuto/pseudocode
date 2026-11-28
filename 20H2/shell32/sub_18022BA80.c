/*
 * XREFs of sub_18022BA80 @ 0x18022BA80
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_18029D9E0 @ 0x18029D9E0 (sub_18029D9E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 */

__int64 __fastcall sub_18022BA80(__int64 a1, WCHAR *a2, unsigned int a3)
{
  signed int v5; // ebx
  __int16 v7; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+38h] [rbp-50h]
  int v9; // [rsp+40h] [rbp-48h]
  int v10; // [rsp+44h] [rbp-44h]
  int v11; // [rsp+48h] [rbp-40h]
  STGMEDIUM v12; // [rsp+50h] [rbp-38h] BYREF

  *a2 = 0;
  v7 = 15;
  v8 = 0LL;
  v10 = -1;
  v9 = 1;
  v11 = 1;
  v5 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v7, &v12);
  if ( v5 >= 0 )
  {
    v5 = (unsigned int)DragQueryFileAorW(v12.hBitmap, 0, a2, a3, 0, 0) == 0 ? 0x80004005 : 0;
    ReleaseStgMedium(&v12);
  }
  return (unsigned int)v5;
}
