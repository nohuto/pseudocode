/*
 * XREFs of sub_180368E10 @ 0x180368E10
 * Callers:
 *     sub_180366F70 @ 0x180366F70 (sub_180366F70.c)
 * Callees:
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180342758 @ 0x180342758 (sub_180342758.c)
 *     sub_18036975C @ 0x18036975C (sub_18036975C.c)
 *     sub_180487BD8 @ 0x180487BD8 (sub_180487BD8.c)
 *     sub_18048B0B0 @ 0x18048B0B0 (sub_18048B0B0.c)
 */

__int64 __fastcall sub_180368E10(__int64 a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  LPVOID v8; // rax
  void *v9; // rdi
  int v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v8 = sub_1801119B0(0x98uLL);
  if ( v8 )
    v9 = (void *)sub_180487BD8(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = QISearch(v9, &stru_1805AECD0, &stru_1805F3260, &ppv);
    sub_18048B0B0(v9);
    if ( v10 >= 0 )
    {
      v12 = sub_18036975C(v11, a2);
      sub_180342758((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv, v12);
      v10 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 136), a2, (LPITEMIDLIST *)&pv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)ppv + 32LL))(ppv, pv);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a3, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
