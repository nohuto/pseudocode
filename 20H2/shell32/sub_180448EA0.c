/*
 * XREFs of sub_180448EA0 @ 0x180448EA0
 * Callers:
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_180447308 @ 0x180447308 (sub_180447308.c)
 *     sub_180449150 @ 0x180449150 (sub_180449150.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180448EA0(__int64 a1)
{
  HRESULT Instance_0; // ebx
  IUnknown **v2; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  Instance_0 = 0;
  v2 = (IUnknown **)(a1 + 808);
  if ( !*(_QWORD *)(a1 + 808) )
  {
    Instance_0 = SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, (void **)&punk);
    if ( Instance_0 >= 0 )
    {
      if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &unk_1805F3798,
             &v6) >= 0 )
      {
        Instance_0 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(
                       v6,
                       *(unsigned int *)(a1 + 156));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      if ( Instance_0 >= 0 )
        IUnknown_Set(v2, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  return (unsigned int)Instance_0;
}
