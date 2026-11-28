/*
 * XREFs of sub_18031F860 @ 0x18031F860
 * Callers:
 *     sub_18031FA10 @ 0x18031FA10 (sub_18031FA10.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180323118 @ 0x180323118 (sub_180323118.c)
 *     sub_180324194 @ 0x180324194 (sub_180324194.c)
 */

__int64 __fastcall sub_18031F860(__int64 a1, _WORD *a2, __int64 a3, const IID *a4, void **ppv)
{
  HRESULT v9; // ebx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  bool v14; // zf
  __int64 (__fastcall *v15)(__int64, _WORD *, __int64, const IID *, IUnknown **); // rax
  __int64 v16; // r8
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *v19; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v20; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+48h] [rbp-18h] BYREF

  v9 = -2147467259;
  *ppv = 0LL;
  if ( (unsigned int)sub_18001B7D8(a2) )
  {
    v9 = -2147467263;
    v11 = *v10 - 0x4E192D6F77F295D5LL;
    if ( *v10 == 0x4E192D6F77F295D5LL )
      v11 = v10[1] + 0x4AE58DC1D0CD5148LL;
    if ( v11 )
    {
      v12 = *v10 - 0x414857E8BC110B6DLL;
      if ( *v10 == 0x414857E8BC110B6DLL )
        v12 = v10[1] + 0x5A0C4DA5FE6E3957LL;
      if ( v12 )
      {
        v9 = sub_180323118(a1 - 8, a2, &stru_1805F47A8, &v18);
        if ( v9 >= 0 )
        {
          v13 = *(_QWORD *)&a4->Data1 - 0x44468CF2886D8EEBLL;
          if ( *(_QWORD *)&a4->Data1 == 0x44468CF2886D8EEBLL )
            v13 = *(_QWORD *)a4->Data4 + 0x663042E24532FD73LL;
          v14 = v13 == 0;
          v15 = *(__int64 (__fastcall **)(__int64, _WORD *, __int64, const IID *, IUnknown **))(*(_QWORD *)v18 + 40LL);
          if ( v14 )
          {
            v9 = v15(v18, a2, a3, &stru_1805F4710, &v20);
            if ( v9 >= 0 )
            {
              v9 = sub_180324194(a1 - 8, a2, v16, &v19);
              if ( v9 >= 0 )
              {
                prgpunkStores[0] = v19;
                prgpunkStores[1] = v20;
                v9 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
                ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
              }
              ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
            }
          }
          else
          {
            v9 = v15(v18, a2, a3, a4, (IUnknown **)ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
  }
  return (unsigned int)v9;
}
