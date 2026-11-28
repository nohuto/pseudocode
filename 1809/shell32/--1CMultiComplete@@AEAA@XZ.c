/*
 * XREFs of ??1CMultiComplete@@AEAA@XZ @ 0x18045338C
 * Callers:
 *     ?Release@CMultiComplete@@UEAAKXZ @ 0x180453FB0 (-Release@CMultiComplete@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x180453938 (-Destroy@CJobInfo@@QEAAXXZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x180453970 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x180453A10 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x180454740 (-Stop@CJobInfo@@QEAAXXZ.c)
 */

void __fastcall CMultiComplete::~CMultiComplete(CMultiComplete *this)
{
  struct _DSA *v2; // rcx

  --g_cMCObjects;
  *(_QWORD *)this = &CMultiComplete::`vftable'{for `IMultiComplete'};
  *((_QWORD *)this + 1) = &CMultiComplete::`vftable'{for `IListViewPopupCallback'};
  LocalFree(*((HLOCAL *)this + 10));
  CMultiComplete::Destroy(this);
  v2 = (struct _DSA *)*((_QWORD *)this + 25);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 25) = 0LL;
  }
  MCENUMRESULTS::Destroy((CMultiComplete *)((char *)this + 176));
  --g_cMCObjects;
  CJobInfo::Stop((CMultiComplete *)((char *)this + 88));
  CJobInfo::Stop((CMultiComplete *)((char *)this + 120));
  CoTaskMemFree(*((LPVOID *)this + 19));
  --g_cMCObjects;
  *((_QWORD *)this + 15) = &CJobInfo::`vftable';
  CJobInfo::Destroy((CMultiComplete *)((char *)this + 120));
  --g_cMCObjects;
  *((_QWORD *)this + 11) = &CJobInfo::`vftable';
  CJobInfo::Destroy((CMultiComplete *)((char *)this + 88));
}
