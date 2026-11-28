/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698E59EF
 * Callers:
 *     ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UAGJPAPAUIUnknown@@@Z @ 0x698E59D0 (-CreateInnerObject@SyncProviderRecycleBinsContainer@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z @ 0x698BADF1 (-CreateWrapperForElement@@YGJPAVElement@DirectUI@@ABU_GUID@@PAPAX@Z.c)
 *     ?Create@SyncProviderRecycleBinLinks@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E5A61 (-Create@SyncProviderRecycleBinLinks@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall FrameModule_CreateInnerObjectImpl<SyncProviderRecycleBinLinks,&unsigned short const * const g_szSyncProviderLinks>(
        void **ppv)
{
  int WrapperForElement; // esi
  unsigned int *v4; // [esp+0h] [ebp-14h]
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  struct DirectUI::Element **v6; // [esp+4h] [ebp-10h]
  void **v7; // [esp+4h] [ebp-10h]
  DirectUI::Element *v8[2]; // [esp+8h] [ebp-Ch] BYREF

  WrapperForElement = SyncProviderRecycleBinLinks::Create((struct DirectUI::Element *)v8, v4, v6);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v8[0], L"SyncProviderRecycleBinLinks");
    DirectUI::Element::SetLayoutPos(v8[0], 4);
    DirectUI::Element::EndDefer(v8[0], (unsigned int)v8[1]);
    WrapperForElement = CreateWrapperForElement(v8[0], ppv, v5, v7);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v8[0], 1);
  }
  return WrapperForElement;
}
