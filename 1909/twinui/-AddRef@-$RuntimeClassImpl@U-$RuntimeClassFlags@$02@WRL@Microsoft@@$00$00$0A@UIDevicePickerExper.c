/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180205F60
 * Callers:
 *     ?AddRef@CFileSavePickerUIInternal@@W7EAAKXZ @ 0x1800D4CC0 (-AddRef@CFileSavePickerUIInternal@@W7EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800D4CD0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@St.c)
 *     ?AddRef@CFileSavePickerUIInternal@@WBI@EAAKXZ @ 0x1800D4CE0 (-AddRef@CFileSavePickerUIInternal@@WBI@EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerUIInternal@@WDA@EAAKXZ @ 0x1800D8770 (-AddRef@CFileOpenPickerUIInternal@@WDA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerUIInternal@@WDI@EAAKXZ @ 0x1800D8780 (-AddRef@CFileSavePickerUIInternal@@WDI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 40);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
