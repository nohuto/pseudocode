/*
 * XREFs of ??B?$ComPtr@UIQuerySource@@@WRL@Microsoft@@QBEPQBoolStruct@Details@12@HXZ @ 0x69991250
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ComPtr<IQuerySource>::operator int Microsoft::WRL::Details::BoolStruct::*(_DWORD *this)
{
  return (*this != 0) - 1;
}
