/*
 * XREFs of ??_G?$DefaultModule@$04@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18010FE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x18000696C (--1-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ.c)
 */

Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5> > *__fastcall Microsoft::WRL::Details::DefaultModule<5>::`scalar deleting destructor'(
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5> > *this,
        const wchar_t *a2,
        bool a3)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::~Module<1,Microsoft::WRL::Details::DefaultModule<5>>(
    this,
    a2,
    a3);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
