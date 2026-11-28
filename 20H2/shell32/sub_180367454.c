/*
 * XREFs of sub_180367454 @ 0x180367454
 * Callers:
 *     sub_180368970 @ 0x180368970 (sub_180368970.c)
 *     sub_180368F60 @ 0x180368F60 (sub_180368F60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180369024 @ 0x180369024 (sub_180369024.c)
 *     sub_18036A1B4 @ 0x18036A1B4 (sub_18036A1B4.c)
 *     sub_180390F94 @ 0x180390F94 (sub_180390F94.c)
 */

__int64 __fastcall sub_180367454(__int64 a1, const WCHAR *a2, int a3, int a4, __int64 a5, int a6, _QWORD *a7)
{
  void *v7; // rdi
  int v9; // ebx
  int v11; // ebx
  __int64 v12; // r9
  void *v14; // [rsp+40h] [rbp-48h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h] BYREF

  v7 = 0LL;
  v9 = (int)a2;
  v14 = 0LL;
  *a7 = 0LL;
  if ( a2 && !StrCmpICW(L"$CurrentUser$", a2) )
  {
    v11 = sub_180390F94(&v14);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v7 = v14;
    v9 = (int)v14;
  }
  v11 = sub_180369024(a1, v9, a3, a4, a5, a6, (__int64)&v15);
  if ( v11 >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    LODWORD(v14) = 0;
    v11 = sub_18036A1B4(&v14, v15, a7, v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  CoTaskMemFree(v7);
  return (unsigned int)v11;
}
