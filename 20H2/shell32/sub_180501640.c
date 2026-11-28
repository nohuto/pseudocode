/*
 * XREFs of sub_180501640 @ 0x180501640
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F0630 @ 0x1804F0630 (sub_1804F0630.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_44 @ 0x1804F6F18 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_44.c)
 *     sub_1804F809C @ 0x1804F809C (sub_1804F809C.c)
 *     sub_1804FEB1C @ 0x1804FEB1C (sub_1804FEB1C.c)
 *     sub_1804FEC60 @ 0x1804FEC60 (sub_1804FEC60.c)
 *     sub_1805013A8 @ 0x1805013A8 (sub_1805013A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180501640(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  void *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  void *v15; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v16[40]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622C30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  sub_1804F0630((__int64)v16, (__int64)"RemoveLibraryLocation");
  v16[0] = off_1805CE948;
  sub_1804F809C((__int64)v16, 1);
  v4 = SHCreateItemFromIDList(a1[1], &stru_1805F46A0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_1805F4668,
           &stru_1806077B8,
           &v12);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, v17);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *))(*(_QWORD *)v17[0] + 24LL))(
               v17[0],
               0LL,
               &unk_1805F4668,
               &stru_1805FEB68);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 136LL))(v10, v12);
          if ( v4 >= 0 )
          {
            sub_1804FEB1C((__int64)v10);
            v4 = SHCreateItemFromIDList(*a1, &stru_1805F46A0, &v15);
            if ( v4 >= 0 )
            {
              v11 = 0LL;
              if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v12 + 112LL))(
                     v12,
                     &stru_1805F46A0,
                     &v14) >= 0 )
              {
                STORAGE_SHCreateShellItemArrayFromShellItem(v14, &stru_1805F5500, &v11);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              v4 = sub_1804FEC60(v5, v10, (IUnknown *)v15, v6, (__int64)&v10, v11);
              if ( v4 >= 0 )
                SHChangeNotify(16, 0x3000u, a1[1], 0LL);
              sub_1800DE7B0(&v11);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  sub_1805013A8((LPVOID *)a1);
  sub_1804F16E0((__int64)v16, v4);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_180622730, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
  std::stringbuf::~stringbuf(v16);
  return 0LL;
}
