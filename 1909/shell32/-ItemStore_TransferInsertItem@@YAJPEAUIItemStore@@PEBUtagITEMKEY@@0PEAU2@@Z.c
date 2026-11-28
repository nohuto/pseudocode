/*
 * XREFs of ?ItemStore_TransferInsertItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@0PEAU2@@Z @ 0x18036DB98
 * Callers:
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x18043AE84 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ItemStore_TransferInsertItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IItemStore *a3,
        struct tagITEMKEY *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-38h] BYREF

  v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &v12);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, unsigned int *))(*(_QWORD *)a1 + 40LL))(
           a1,
           a2,
           &v13);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)a1;
      v11 = 0LL;
      (*(void (__fastcall **)(struct IItemStore *, _QWORD, const struct tagITEMKEY *, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(v9 + 80))(
        a1,
        0LL,
        a2,
        0LL,
        0LL,
        0,
        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
        &v11);
      v8 = (*(__int64 (__fastcall **)(struct IItemStore *, __int64, _QWORD, __int64, struct tagITEMKEY *))(*(_QWORD *)a3 + 104LL))(
             a3,
             v12,
             v13,
             v11,
             a4);
      SafeRelease<IUpdatableItemSet>(&v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
