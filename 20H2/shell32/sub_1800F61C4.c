/*
 * XREFs of sub_1800F61C4 @ 0x1800F61C4
 * Callers:
 *     sub_1800D6394 @ 0x1800D6394 (sub_1800D6394.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F61C4(const ITEMIDLIST *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]

  v1 = 0;
  v5 = 0LL;
  if ( SHCreateItemFromIDList(a1, &stru_1805F46A0, &ppv) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1805F45B8,
           &unk_1805F6280,
           &v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v2 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v7) >= 0 )
      {
        v4 = 0x45695B7A82BA0782LL - v8;
        if ( v8 == 0x45695B7A82BA0782LL )
          v4 = 0xCC085F0883ECD7B5uLL - v9;
        LOBYTE(v1) = v4 == 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v1;
}
