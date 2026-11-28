/*
 * XREFs of SHIsSameObject @ 0x1800585D8
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800595D0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800586D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBan.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject(IUnknown *punk1, IUnknown *punk2)
{
  unsigned int v2; // ebx
  IUnknown_vtbl *v4; // rax
  int v5; // edi
  void (*Release)(void); // rax
  void (*v7)(void); // rax
  IUnknown *punkI2; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *punkI1; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !punk1 || !punk2 )
    return 0LL;
  if ( punk1 == punk2 )
    return 1LL;
  v4 = punk1->__vftable;
  punkI1 = 0LL;
  punkI2 = 0LL;
  if ( v4->QueryInterface(punk1, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkI1) >= 0 )
  {
    v5 = punk2->QueryInterface(punk2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkI2);
    if ( v5 >= 0 )
    {
      Release = (void (*)(void))punkI2->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> *)punkI2);
      else
        Release();
    }
    v7 = (void (*)(void))punkI1->Release;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> *)punkI1);
    else
      v7();
    if ( v5 >= 0 && punkI1 == punkI2 )
      return 1;
  }
  return v2;
}
