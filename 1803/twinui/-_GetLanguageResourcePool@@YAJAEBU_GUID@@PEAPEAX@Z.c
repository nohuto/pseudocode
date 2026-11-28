/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180296B24
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18028F71C (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1801D88D0 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1801D8968 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  int Interface; // ebx
  const struct _GUID *v5; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown *v6; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  *a2 = 0LL;
  Interface = CachedSTAObject_QueryInterface(0xFFFFFFFF, (int *)&v5, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, a2);
  if ( Interface == 1 )
  {
    Interface = CoCreateInstance(
                  &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                  0LL,
                  1u,
                  &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                  &ppv);
    if ( Interface >= 0 )
    {
      Interface = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IUnknown **))(*(_QWORD *)ppv + 80LL))(
                    ppv,
                    &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                    &v6);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)v5 )
          CachedSTAObject_SetObject(0xFFFFFFFF, v6);
        Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v6->QueryInterface)(
                      v6,
                      &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                      a2);
        ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Interface;
}
