/*
 * XREFs of ??0CHomeGroupMachineImage@@QAE@XZ @ 0x69C6174E
 * Callers:
 *     ?CHomeGroupMachineImage_CreateInstance@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69C61BFB (-CHomeGroupMachineImage_CreateInstance@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtractImage@@UIExtractIconW@@@WRL@Microsoft@@QAE@XZ @ 0x69C61715 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtractImage@@UIExtractIconW@@@WRL@M.c)
 */

CHomeGroupMachineImage *__thiscall CHomeGroupMachineImage::CHomeGroupMachineImage(CHomeGroupMachineImage *this)
{
  CHomeGroupMachineImage *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>(this);
  *(_DWORD *)this = &CHomeGroupMachineImage::`vftable'{for `IExtractImage'};
  *((_DWORD *)this + 1) = &CHomeGroupMachineImage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  *((_WORD *)this + 20) = 0;
  *((_WORD *)this + 28) = 0;
  result = this;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  return result;
}
