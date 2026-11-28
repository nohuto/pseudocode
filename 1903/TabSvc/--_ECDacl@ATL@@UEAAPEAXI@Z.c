/*
 * XREFs of ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x18001D6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000BE8C (--3@YAXPEAX@Z.c)
 *     ?CallDestructors@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@CAXPEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@_K@Z @ 0x18001D89C (-CallDestructors@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@V.c)
 *     ?RemoveAllAces@CDacl@ATL@@UEAAXXZ @ 0x18001DEF0 (-RemoveAllAces@CDacl@ATL@@UEAAXXZ.c)
 */

void **__fastcall ATL::CDacl::`vector deleting destructor'(void **this, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  *this = &ATL::CDacl::`vftable';
  ATL::CDacl::RemoveAllAces((ATL::CDacl *)this);
  v4 = this[3];
  if ( v4 )
  {
    ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::CallDestructors(
      v4,
      this[4]);
    free(this[3]);
  }
  v5 = this[1];
  *this = &ATL::CAcl::`vftable';
  free(v5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
