/*
 * XREFs of sub_1801F4C80 @ 0x1801F4C80
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 * Callees:
 *     sub_18002E890 @ 0x18002E890 (sub_18002E890.c)
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7B48 @ 0x1801E7B48 (sub_1801E7B48.c)
 *     sub_1801F4FD0 @ 0x1801F4FD0 (sub_1801F4FD0.c)
 */

__int64 __fastcall sub_1801F4C80(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rcx
  IUnknown *v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, IUnknown **); // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+6Ch] [rbp-14h] BYREF

  v3 = 0;
  v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 544);
  if ( v4 && (int)sub_180063AE0(v4, (__int64)&qword_180627A10, (__int64)&stru_180604220, &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v13 + 168LL))(
           v13,
           0LL,
           &unk_180627A20,
           &v12) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
             v12,
             0LL,
             &stru_1805F5510,
             &v8) >= 0 )
      {
        v14 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v14);
        if ( v14 == 1 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 0LL,
                 &unk_180627A40,
                 &v11);
          if ( !v3 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)v11 + 120LL))(
                   v11,
                   &stru_1805F46A0,
                   &v10);
            if ( v3 >= 0 )
            {
              if ( (int)sub_18002E890(v10, 0, &v7) >= 0 )
              {
                if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))v7->lpVtbl[1].QueryInterface)(
                       v7,
                       0LL,
                       &unk_1805F4668,
                       &stru_1805FEB68,
                       &v9) >= 0 )
                {
                  v3 = sub_1801E7B48(v9, &v15);
                  if ( v3 >= 0 && v15 > 1 )
                    v3 = sub_1801F4FD0(a1, v7, a2);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                }
                ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
              }
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **)))(*v10)[2])(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v3;
}
