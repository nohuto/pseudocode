/*
 * XREFs of ??1CHomeGroupMachineImage@@EAE@XZ @ 0x69C61856
 * Callers:
 *     ??_GCHomeGroupMachineImage@@EAEPAXI@Z @ 0x69C619D0 (--_GCHomeGroupMachineImage@@EAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHomeGroupMachineImage::~CHomeGroupMachineImage(CHomeGroupMachineImage *this)
{
  void *v2; // [esp-4h] [ebp-18h]

  v2 = (void *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &CHomeGroupMachineImage::`vftable'{for `IExtractImage'};
  *((_DWORD *)this + 1) = &CHomeGroupMachineImage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  CoTaskMemFree(v2);
  CoTaskMemFree(*((LPVOID *)this + 8));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  PropVariantClear((PROPVARIANT *)((char *)this + 40));
  *((_DWORD *)this + 3) = -1073741823;
}
