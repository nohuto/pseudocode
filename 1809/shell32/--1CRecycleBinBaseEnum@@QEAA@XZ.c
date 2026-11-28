/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800C0294
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800C01D0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x18046EA60 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x18046F490 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x18046F780 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18046FBD8 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x180470C28 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x18004F3C0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x1800C02D0 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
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
