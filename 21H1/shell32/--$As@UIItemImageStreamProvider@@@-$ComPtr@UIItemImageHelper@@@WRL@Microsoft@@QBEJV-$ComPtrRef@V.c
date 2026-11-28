/*
 * XREFs of ??$As@UIItemImageStreamProvider@@@?$ComPtr@UIItemImageHelper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIItemImageStreamProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5260
 * Callers:
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPAUIInspectable@@@Z @ 0x69BCCCF9 (-_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IItemImageHelper>::As<IItemImageStreamProvider>(_DWORD ***this, int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_8847f97c_4e08_4728_8419_60ae9c02f4f4, a2);
}
