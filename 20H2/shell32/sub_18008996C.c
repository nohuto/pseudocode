/*
 * XREFs of sub_18008996C @ 0x18008996C
 * Callers:
 *     sub_180089728 @ 0x180089728 (sub_180089728.c)
 *     sub_18051A848 @ 0x18051A848 (sub_18051A848.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_180073838 @ 0x180073838 (sub_180073838.c)
 *     sub_180089AD8 @ 0x180089AD8 (sub_180089AD8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008996C(unsigned int a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h] BYREF
  __int64 v14; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-1h] BYREF
  __int128 v16; // [rsp+60h] [rbp+7h] BYREF

  *a4 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &unk_1805F4668,
         &stru_1805F47A8,
         &v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(*(_QWORD *)v12 + 64LL))(
           v12,
           a3,
           &qword_1805F75E8,
           &v13);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v13 + 24LL))(
             v13,
             a1,
             &unk_1805F75D8,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else if ( !a1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD *))(*(_QWORD *)v12 + 64LL))(
             v12,
             a3,
             &unk_1805F75D8,
             a4);
    }
    if ( v8 < 0 && !a1 && v8 != -2147023673 )
    {
      v15 = 1;
      if ( (int)sub_180073838(a2, &v16) >= 0 )
      {
        v11 = v16;
        if ( (int)sub_180071130(&v11, (__int64)&stru_1805F61A8, &v14) >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 72LL))(v14, &v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      v8 = sub_180089AD8(v9, v15, &unk_1805F75D8, a4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
