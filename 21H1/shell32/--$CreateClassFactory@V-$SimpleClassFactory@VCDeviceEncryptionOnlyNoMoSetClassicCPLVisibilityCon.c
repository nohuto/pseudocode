/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x69AF7C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@12@@Z @ 0x69AF7E1F (--$MakeAndInitialize@V-$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCond.c)
 */

void *__stdcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,0>>(
        _DWORD *a1,
        int a2,
        unsigned int a3,
        int a4)
{
  int v4; // eax
  _DWORD **v5; // esi
  void *v6; // edi
  void *v7; // eax
  bool v8; // zf
  void *v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,0>,Microsoft::WRL::SimpleClassFactory<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,0>,>(&v10);
  v5 = (_DWORD **)v10;
  v6 = (void *)v4;
  if ( v4 >= 0 )
  {
    *((_DWORD *)v10 + 4) = *a1;
    v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, int))**v5)(**v5, v5, a3, a4);
    v8 = (*(_BYTE *)a1 & 1) == 0;
    v6 = v7;
    v10 = v7;
    if ( !v8 )
    {
      if ( (int)v7 < 0 )
      {
        v5[4] = (_DWORD *)((unsigned int)v5[4] & 0xFFFFFFFA);
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
          Microsoft::WRL::Details::ModuleBase::module_);
        v6 = v10;
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v5 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
