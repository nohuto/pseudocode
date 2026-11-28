/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x69956110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x6993A730 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x699561B0 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGJA.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@12@@Z @ 0x699562DD (--$MakeAndInitialize@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microso.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x69956350 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ.c)
 */

int __stdcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
        _DWORD *a1,
        int a2,
        unsigned int a3,
        int a4)
{
  int v4; // eax
  _DWORD **v5; // esi
  int v6; // edi
  int v7; // eax
  signed __int32 (__stdcall *v8)(int); // ebx
  int (__stdcall *v9)(_DWORD); // ebx
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  v11 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>,Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>,>(&v11);
  v5 = (_DWORD **)v11;
  v6 = v4;
  if ( v4 >= 0 )
  {
    *((_DWORD *)v11 + 4) = *a1;
    v7 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))**v5 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface
       ? Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           v5,
           a3,
           a4)
       : ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, int))**v5)(**v5, v5, a3, a4);
    v6 = v7;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v7 < 0 )
      {
        v5[4] = (_DWORD *)((unsigned int)v5[4] & 0xFFFFFFFA);
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        v8 = *(signed __int32 (__stdcall **)(int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4);
        if ( v8 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount((int)Microsoft::WRL::Details::ModuleBase::module_);
        else
          ((void (__thiscall *)(_DWORD, void *))v8)(
            *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
            Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v5 )
  {
    v9 = (int (__stdcall *)(_DWORD))(*v5)[2];
    if ( v9 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v5);
    else
      ((void (__thiscall *)(_DWORD, _DWORD **))v9)((*v5)[2], v5);
  }
  return v6;
}
