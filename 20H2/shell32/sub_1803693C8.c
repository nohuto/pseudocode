/*
 * XREFs of sub_1803693C8 @ 0x1803693C8
 * Callers:
 *     sub_180369024 @ 0x180369024 (sub_180369024.c)
 *     sub_1804AB760 @ 0x1804AB760 (sub_1804AB760.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803693C8(__int64 a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  void *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, __int64 *, _QWORD *); // rcx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v6 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      *(_BYTE *)(a1 + 8) = 1;
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             &unk_1805F4668,
             &qword_18060F6C8,
             a1 + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  v8 = *(__int64 (__fastcall ****)(_QWORD, __int64 *, _QWORD *))(a1 + 16);
  if ( v8 )
    return (unsigned int)(**v8)(v8, &qword_18060F6C8, a4);
  return (unsigned int)v6;
}
