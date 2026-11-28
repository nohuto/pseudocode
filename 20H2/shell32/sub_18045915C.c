/*
 * XREFs of sub_18045915C @ 0x18045915C
 * Callers:
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804578F8 @ 0x1804578F8 (sub_1804578F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045915C(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, _QWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rdi
  HRESULT v11; // ebx
  CLSID clsid; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  v9 = sub_180040F50(0x360uLL);
  ppv = v9;
  if ( v9 )
    v10 = sub_1804578F8((__int64)v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v10)(v10, &stru_18060DA80, &v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v11 >= 0 )
    {
      clsid = (CLSID)xmmword_1805F6C18;
      v11 = AssocCreate(&clsid, &stru_1805F68A8, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v15);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a4, a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
