/*
 * XREFs of ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5380
 * Callers:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6C09 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVW.c)
 *     ?IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z @ 0x69BC9DA0 (-IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>(_DWORD ***this, CSafeServiceSite **a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, CSafeServiceSite **); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, CSafeServiceSite **); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, CSafeServiceSite **))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, CSafeServiceSite **))***this;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_00000000_0000_0000_c000_000000000046, a2);
}
