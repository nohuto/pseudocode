/*
 * XREFs of SHELL32_897 @ 0x1802BD990
 * Callers:
 *     sub_1800F7C94 @ 0x1800F7C94 (sub_1800F7C94.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 *     sub_1802BB338 @ 0x1802BB338 (sub_1802BB338.c)
 *     sub_1802BB6AC @ 0x1802BB6AC (sub_1802BB6AC.c)
 *     sub_1802BBD30 @ 0x1802BBD30 (sub_1802BBD30.c)
 *     sub_1802BC120 @ 0x1802BC120 (sub_1802BC120.c)
 *     sub_1802BC18C @ 0x1802BC18C (sub_1802BC18C.c)
 *     sub_1802BC1FC @ 0x1802BC1FC (sub_1802BC1FC.c)
 *     sub_1802BC2DC @ 0x1802BC2DC (sub_1802BC2DC.c)
 *     sub_1802BC36C @ 0x1802BC36C (sub_1802BC36C.c)
 *     sub_1802BC3F4 @ 0x1802BC3F4 (sub_1802BC3F4.c)
 *     sub_1802BC910 @ 0x1802BC910 (sub_1802BC910.c)
 *     sub_1802BCA3C @ 0x1802BCA3C (sub_1802BCA3C.c)
 *     sub_1802BD130 @ 0x1802BD130 (sub_1802BD130.c)
 *     sub_1802BD148 @ 0x1802BD148 (sub_1802BD148.c)
 */

__int64 __fastcall SHELL32_897(IUnknown *a1, _DWORD *a2)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  int v10; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11[2]; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = sub_1802BBD30(a1, &v8, v11);
  if ( v4 >= 0 )
  {
    v4 = SHELL32_851(v11, (__int64)&stru_1805FE7A8, (__int64)&v7);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, IUnknown **))v8)(v8, &stru_1805FDD10, &punk);
      if ( v4 >= 0 )
      {
        if ( !(unsigned int)sub_1802BC910(punk, (__int64)v7)
          && (int)sub_180063AE0(punk, (__int64)&qword_1805F58C8, (__int64)&iid, &v9) >= 0 )
        {
          if ( (unsigned int)sub_1802BB338(punk, v7) )
          {
            sub_1802BC36C((__int64)punk, (__int64)v7);
            sub_1802BC3F4(punk, (__int64)v7);
            sub_1802BC120((__int64)punk, (__int64)v7);
            if ( !(unsigned int)sub_1802BD130(punk) && !(unsigned int)sub_1802BCA3C(punk, (__int64)v7) )
              sub_1802BC18C((__int64)punk, (__int64)v7);
            sub_1802BC2DC(punk, (__int64)v7);
            if ( !(unsigned int)sub_1802BD148(punk) )
              sub_1802BC1FC((__int64)punk, (__int64)v7);
            if ( (*(int (__fastcall **)(__int64 *, int *))(*v7 + 176))(v7, &v10) >= 0 )
              (*(void (__fastcall **)(__int64 *, _QWORD))(*v7 + 184))(v7, (unsigned int)(v10 + 1));
            sub_1802BB6AC(v7, (__int64)a1, (__int64)v11);
          }
          else
          {
            *a2 = 1;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
