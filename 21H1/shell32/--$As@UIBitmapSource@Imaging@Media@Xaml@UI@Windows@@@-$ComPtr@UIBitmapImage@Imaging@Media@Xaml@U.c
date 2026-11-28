/*
 * XREFs of ??$As@UIBitmapSource@Imaging@Media@Xaml@UI@Windows@@@?$ComPtr@UIBitmapImage@Imaging@Media@Xaml@UI@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIBitmapSource@Imaging@Media@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5140
 * Callers:
 *     ?_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z @ 0x69BCC531 (-_CreatePropertyValueFromImageStream@@YGJPAUIStream@@_NPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::UI::Xaml::Media::Imaging::IBitmapImage>::As<Windows::UI::Xaml::Media::Imaging::IBitmapSource>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_23d86411_202f_41b2_8c5b_a8a3b333800b, a2);
}
