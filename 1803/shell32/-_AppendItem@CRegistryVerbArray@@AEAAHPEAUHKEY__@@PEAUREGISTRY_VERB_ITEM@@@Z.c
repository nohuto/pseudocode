/*
 * XREFs of ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x18003F164
 * Callers:
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x18003EF94 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18003F258 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 * Callees:
 *     ?QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180014E80 (-QueryObject@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     AssocKeyFromElement @ 0x180085534 (AssocKeyFromElement.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::_AppendItem(CRegistryVerbArray *this, HKEY a2, struct REGISTRY_VERB_ITEM *a3)
{
  __int64 v5; // rcx
  char *v6; // rbp
  unsigned int v7; // ebx
  const unsigned __int16 *v9; // r8
  __int64 (__fastcall *v10)(__int64, __int64, const unsigned __int16 *, GUID *); // rax
  int Object; // eax
  __int64 v12; // rdx
  HKEY *v13; // rsi

  v5 = *((_QWORD *)this + 1);
  v6 = (char *)a3 + 16;
  v7 = 0;
  v9 = (const unsigned __int16 *)((char *)a3 + 16);
  v10 = *(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, GUID *))(*(_QWORD *)v5 + 64LL);
  if ( (char *)v10 == (char *)CAssocShellElement::QueryObject )
    Object = CAssocShellElement::QueryObject(
               v5,
               0x220000Eu,
               v9,
               (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               a3);
  else
    Object = v10(v5, 35651598LL, v9, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502);
  if ( Object >= 0 )
  {
    v13 = (HKEY *)((char *)a3 + 8);
    if ( (int)AssocKeyFromElement(*(_QWORD *)a3, v12, (char *)a3 + 8) >= 0 )
    {
      if ( (int)GetRegDataDrivenCommandWithAssociation(
                  *((_QWORD *)this + 2),
                  *(_QWORD *)a3,
                  a2,
                  v6,
                  &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                  (char *)a3 + 144) >= 0 )
      {
        if ( DSA_InsertItem(*(HDSA *)this, 0x7FFFFFFF, a3) >= 0 )
          return 1;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a3 + 18) + 16LL))(*((_QWORD *)a3 + 18));
      }
      RegCloseKey(*v13);
      *v13 = 0LL;
    }
  }
  return v7;
}
