/*
 * XREFs of ??1?$ComPtr@VCDefaultAssociationsProfileHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BD6BBA
 * Callers:
 *     ??$MakeAndInitialize@VCDefaultAssociationsProfileHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x699627C0 (--$MakeAndInitialize@VCDefaultAssociationsProfileHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698FFAC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProfileNotify@@.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CDefaultAssociationsProfileHandler>::~ComPtr<CDefaultAssociationsProfileHandler>(
        void **this)
{
  void *v1; // edx
  unsigned int (__stdcall *v2)(void *); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(void *))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, void *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
