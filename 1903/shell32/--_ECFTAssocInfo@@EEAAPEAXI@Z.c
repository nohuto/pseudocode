/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x18047E88C
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z @ 0x180123D60 (--_ECFTAssocInfo@@G7EAAPEAXI@Z.c)
 *     ?Release@CFTAssocInfo@@UEAAKXZ @ 0x18047FC60 (-Release@CFTAssocInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
