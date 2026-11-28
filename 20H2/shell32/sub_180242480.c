/*
 * XREFs of sub_180242480 @ 0x180242480
 * Callers:
 *     sub_18023E750 @ 0x18023E750 (sub_18023E750.c)
 *     sub_1802932E8 @ 0x1802932E8 (sub_1802932E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023F020 @ 0x18023F020 (sub_18023F020.c)
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 */

__int64 __fastcall sub_180242480(__int64 a1, const PROPERTYKEY *a2, int a3, int a4, int a5, IID *riid, void **a7)
{
  int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF

  v10 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &unk_18060E298, &v15) < 0 )
    goto LABEL_17;
  if ( a2->pid )
    goto LABEL_22;
  v11 = *(_QWORD *)&a2->fmtid.Data1;
  if ( !*(_QWORD *)&a2->fmtid.Data1 )
    v11 = *(_QWORD *)a2->fmtid.Data4;
  if ( v11 )
  {
LABEL_22:
    if ( !(*(unsigned int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v15 + 40LL))(
            v15,
            a2,
            &v17) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, IID *, void **))(*(_QWORD *)v15 + 64LL))(
              v15,
              &v17,
              riid,
              a7);
      if ( v10 < 0 && !a4 )
      {
        v16 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, void *, __int64 *))(*(_QWORD *)v15 + 64LL))(
               v15,
               &v17,
               &unk_18060E640,
               &v16) >= 0 )
        {
          v12 = sub_18023F020(v16, &v17, (__int64)a2, (__int64)riid, a7);
          if ( v12 >= 0 )
            v10 = v12;
          (*(void (**)(void))(*(_QWORD *)v16 + 16LL))();
        }
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v10 < 0 )
  {
LABEL_17:
    if ( a2->pid )
      return (unsigned int)sub_18023F6EC(a2, a3, a5, riid, a7);
    v13 = *(_QWORD *)&a2->fmtid.Data1;
    if ( !*(_QWORD *)&a2->fmtid.Data1 )
      v13 = *(_QWORD *)a2->fmtid.Data4;
    if ( v13 )
      return (unsigned int)sub_18023F6EC(a2, a3, a5, riid, a7);
  }
  return (unsigned int)v10;
}
