/*
 * XREFs of sub_1800504D0 @ 0x1800504D0
 * Callers:
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800504D0(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  unsigned int v6; // edi
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  void *v9; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a2 + 8), &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 88), &stru_1805F46A0, &v9) >= 0 )
    {
      if ( (int)sub_18004D9D8((__int64)ppv, (__int64)v9, &v7) >= 0 && (v7 & 0xA) != 0 )
      {
        v2 = 1;
      }
      else if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                  v9,
                  0LL,
                  &unk_1805F4668,
                  &unk_1805F4600,
                  &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v8) >= 0 )
        {
          v13 = 0;
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v13);
          v6 = 0;
          do
          {
            if ( v6 >= v13 )
              break;
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, v6, &v11) >= 0 )
            {
              v2 = (int)sub_18004D9D8((__int64)ppv, v11, &v7) >= 0 && (v7 & 0xA) != 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            ++v6;
          }
          while ( !v2 );
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v2 )
      sub_18004FDF0(*(_QWORD *)(a1 + 48), 4096, 0x4000, *(unsigned __int16 **)(a1 + 88), 0LL, *(_DWORD *)(a2 + 24));
  }
  return v2;
}
