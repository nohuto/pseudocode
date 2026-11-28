/*
 * XREFs of ??1CUserChoice@@QEAA@XZ @ 0x18004A314
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004B480 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180202AA0 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUserChoice::~CUserChoice(CUserChoice *this)
{
  void *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v2);
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v4);
}
