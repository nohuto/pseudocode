/*
 * XREFs of ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1804F7ACC
 * Callers:
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x1804F7DF8 (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180007C68 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall CreateMarshaledInterface<IUnknown>(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  LPVOID v5; // rbx
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9[4]; // [rsp+28h] [rbp-10h] BYREF

  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = (__int64)v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *a1;
    if ( *a1 )
    {
      v9[0] = 1;
      v8 = a2;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)(v6 + 8));
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  (_QWORD *)(v6 + 8),
                  (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                  &v8,
                  v9) < 0 )
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
    }
  }
  return a1;
}
