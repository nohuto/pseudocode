/*
 * XREFs of ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802CC380
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x180161068 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     DSA_DeleteItem @ 0x180481870 (DSA_DeleteItem.c)
 */

__int64 __fastcall CBandWorkArea::RemoveBandDependency(CBandWorkArea *this, ZBID zbid)
{
  _RTL_SRWLOCK *p_marshaller; // rdi
  int v4; // r8d
  int (__fastcall *v5)(const ZBID *, const ZBID *, __int64); // r9
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h]
  ZBID pFind; // [rsp+48h] [rbp+10h] BYREF

  pFind = zbid;
  p_marshaller = (_RTL_SRWLOCK *)&this->marshaller_;
  AcquireSRWLockExclusive((PSRWLOCK)&this->marshaller_);
  v6 = CDSA_Base<enum ZBID>::Search((CDSA_Base<enum ZBID> *)&this->gap18, &pFind, v4, v5, v9, 1);
  if ( v6 == -1 )
    v7 = -2147023728;
  else
    v7 = g_pfn_DSA_DeleteItem(*(_DSA **)&this->gap18, v6) == 0 ? 0x80004005 : 0;
  ReleaseSRWLockExclusive(p_marshaller);
  return v7;
}
