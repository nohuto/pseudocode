/*
 * XREFs of ??0CSFStorageEnum@@IAE@PAVCSFStorage@@@Z @ 0x69C43285
 * Callers:
 *     ?EnumElements@CSFStorage@@UAGJKPAXKPAPAUIEnumSTATSTG@@@Z @ 0x69C433E0 (-EnumElements@CSFStorage@@UAGJKPAXKPAPAUIEnumSTATSTG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CSFStorageEnum *__thiscall CSFStorageEnum::CSFStorageEnum(CSFStorageEnum *this, struct CSFStorage *a2)
{
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CSFStorageEnum::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  (*(void (__thiscall **)(_DWORD, struct CSFStorage *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
