/*
 * XREFs of ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180006050
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800062C0 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800063B8 (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006438 (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x1800064B8 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18005801C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CRawInputProvider::RegisterForRawInput(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // edi
  int v9; // ebp
  __int64 v10; // rdx
  int updated; // r12d
  CRawInputProvider *v12; // rbx
  _DWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  DWORD TickCount; // [rsp+40h] [rbp-38h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF
  int v18; // [rsp+90h] [rbp+18h] BYREF

  v8 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  *a4 = 0;
  v9 = *(_DWORD *)(a1 + 48);
  v15 = 0LL;
  v18 = v9;
  v14[0] = v9;
  *(_DWORD *)(a1 + 48) = v9 + 1;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&v15, a2);
  v14[1] = a3;
  TickCount = GetTickCount();
  updated = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 56,
              v10,
              &v18,
              v14);
  if ( updated >= 0 )
  {
    v12 = (CRawInputProvider *)(a1 - 88);
    if ( v8 )
      CRawInputProvider::_RegisterMouseRawInput(v12, 1);
    if ( (a3 & 2) != 0 )
      CRawInputProvider::_RegisterKeyboardRawInput(v12, 1);
    if ( (a3 & 0xC) != 0 )
      CRawInputProvider::_RegisterDigitizerRawInput(v12, 1);
    *a4 = v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)updated;
}
