/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180083C48
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x180083A90 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$0 @ 0x18013B306 (_CRecycleBinBase--IsEmpty_--_1_--dtor$0.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180497C20 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$1 @ 0x180497E80 (_CRecycleBinBase--Compact_--_1_--dtor$1.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180498680 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$0 @ 0x180498774 (_CRecycleBinBase--PurgeAll_--_1_--dtor$0.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x180498980 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180498E68 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$0 @ 0x180498F4C (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$0.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x180499F08 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     _CRecycleBinBase::_ShouldCompact_::_1_::dtor$0 @ 0x180499F9D (_CRecycleBinBase--_ShouldCompact_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180083EB0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x180083F20 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
 */

void __fastcall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(CRecycleBinBase **this)
{
  CRecycleBinBase *v2; // rcx

  *this = (CRecycleBinBase *)&CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset((CRecycleBinBaseEnum *)this);
  v2 = this[2];
  this[2] = 0LL;
  if ( v2 )
    CRecycleBinBase::Release(v2);
}
