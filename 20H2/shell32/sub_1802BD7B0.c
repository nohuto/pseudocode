/*
 * XREFs of sub_1802BD7B0 @ 0x1802BD7B0
 * Callers:
 *     sub_1804F8080 @ 0x1804F8080 (sub_1804F8080.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 *     sub_1802BACE8 @ 0x1802BACE8 (sub_1802BACE8.c)
 *     sub_1802BB8E4 @ 0x1802BB8E4 (sub_1802BB8E4.c)
 *     sub_1802BBD30 @ 0x1802BBD30 (sub_1802BBD30.c)
 *     sub_1802BC888 @ 0x1802BC888 (sub_1802BC888.c)
 */

__int64 __fastcall sub_1802BD7B0(IUnknown *punk)
{
  int v2; // ebx
  IUnknown *punka; // [rsp+20h] [rbp-60h] BYREF
  __int64 v5; // [rsp+28h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-50h] BYREF
  void *v7; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __int128 v10[2]; // [rsp+50h] [rbp-30h] BYREF

  v2 = sub_1802BBD30(punk, &punka, v10);
  if ( v2 >= 0 )
  {
    v2 = SHELL32_851(v10, (__int64)&unk_18060C358, (__int64)&v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      if ( v2 >= 0 )
      {
        v2 = SHELL32_851(v10, (__int64)&stru_1805FE7A8, (__int64)&v9);
        if ( v2 >= 0 )
        {
          v2 = sub_1802BACE8(v9, punka);
          if ( v2 >= 0 )
          {
            v2 = SHGetItemFromObject(punka, &stru_1805F46A0, &ppv);
            if ( v2 >= 0 )
            {
              if ( (int)sub_1802BB8E4((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv, &v7) >= 0 )
              {
                v2 = IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_1805F5240, &ppvOut);
                if ( v2 >= 0 )
                {
                  v2 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                         ppvOut,
                         v7,
                         1048577LL);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  sub_1802BC888(punk);
  return (unsigned int)v2;
}
