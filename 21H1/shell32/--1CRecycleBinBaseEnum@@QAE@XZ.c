/*
 * XREFs of ??1CRecycleBinBaseEnum@@QAE@XZ @ 0x6997392D
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UAGJXZ @ 0x69917810 (-IsEmpty@CRecycleBinBase@@UAGJXZ.c)
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z @ 0x69C53960 (-PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC (-_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IAE_NXZ @ 0x69C54C8F (-_ShouldCompact@CRecycleBinBase@@IAE_NXZ.c)
 * Callees:
 *     ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0 (-Reset@CRecycleBinBaseEnum@@UAGJXZ.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 */

void __thiscall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(HANDLE *this)
{
  CRecycleBinBase *v2; // eax

  *this = &CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset(this);
  v2 = (CRecycleBinBase *)this[2];
  this[2] = 0;
  if ( v2 )
    CRecycleBinBase::Release(v2);
}
