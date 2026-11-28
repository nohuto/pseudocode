/*
 * XREFs of ??$As@UICustomProperty@Data@Xaml@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5170
 * Callers:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6B59 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::UI::Xaml::Data::ICustomProperty>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782, a2);
}
