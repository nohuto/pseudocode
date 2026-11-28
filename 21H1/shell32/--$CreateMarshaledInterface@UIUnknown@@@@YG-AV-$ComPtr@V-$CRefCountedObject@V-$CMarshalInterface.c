/*
 * XREFs of ??$CreateMarshaledInterface@UIUnknown@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69CC0F59
 * Callers:
 *     ?Marshal@CTypeAheadLocalSettings@@QAEJXZ @ 0x69CC1226 (-Marshal@CTypeAheadLocalSettings@@QAEJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$CreateRefCountedObj@V?$CMarshalInterfaceOnce@UIUnknown@@@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@XZ @ 0x69CC0FAE (--$CreateRefCountedObj@V-$CMarshalInterfaceOnce@UIUnknown@@@@$$V@@YG-AV-$ComPtr@V-$CRefCountedOb.c)
 */

int *__fastcall CreateMarshaledInterface<IUnknown>(int *a1, int a2)
{
  int v4; // esi
  int v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  CreateRefCountedObj<CMarshalInterfaceOnce<IUnknown>,>();
  v4 = *a1;
  if ( *a1 )
  {
    v7 = 1;
    v6 = a2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(v4 + 4));
    if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (_DWORD *)(v4 + 4),
           (int)&_GUID_00000000_0000_0000_c000_000000000046,
           &v6,
           &v7) < 0 )
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a1);
  }
  return a1;
}
