/*
 * XREFs of ??1CRegObject@ATL@@UEAA@XZ @ 0x180010A20
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800105B0 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ??_ECRegObject@ATL@@UEAAPEAXI@Z @ 0x1800108C0 (--_ECRegObject@ATL@@UEAAPEAXI@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180012E78 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     ?ClearReplacements@CExpansionVector@ATL@@QEAAJXZ @ 0x180010900 (-ClearReplacements@CExpansionVector@ATL@@QEAAJXZ.c)
 */

void __fastcall ATL::CRegObject::~CRegObject(ATL::CRegObject *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v3; // edx
  unsigned int v4; // r8d
  int v5; // edx
  unsigned int v6; // r8d
  void *v7; // rcx
  void *v8; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  *(_QWORD *)this = &ATL::CRegObject::`vftable';
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  ATL::CExpansionVector::ClearReplacements((ATL::CRegObject *)((char *)this + 8), v3, v4);
  LeaveCriticalSection(v2);
  if ( LOBYTE(v2[1].DebugInfo) )
  {
    LOBYTE(v2[1].DebugInfo) = 0;
    DeleteCriticalSection(v2);
  }
  ATL::CExpansionVector::ClearReplacements((ATL::CRegObject *)((char *)this + 8), v5, v6);
  v7 = (void *)*((_QWORD *)this + 1);
  if ( v7 )
  {
    free(v7);
    *((_QWORD *)this + 1) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 2);
  if ( v8 )
  {
    free(v8);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 6) = 0;
}
