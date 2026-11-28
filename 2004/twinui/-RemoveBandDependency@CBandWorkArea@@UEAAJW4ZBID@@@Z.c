/*
 * XREFs of ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x18028CA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z @ 0x18028CB14 (-Search@-$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z.c)
 *     DSA_DeleteItem @ 0x1803ECB60 (DSA_DeleteItem.c)
 */

__int64 __fastcall CBandWorkArea::RemoveBandDependency(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  int v4; // r8d
  int v5; // r9d
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v2 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v6 = CDSA_Base<enum ZBID>::Search((int)a1 + 24, (unsigned int)&v9, v4, v5);
  if ( v6 == -1 )
    v7 = -2147023728;
  else
    v7 = !g_pfn_DSA_DeleteItem(*(HDSA *)(a1 + 24), v6) ? 0x80004005 : 0;
  ReleaseSRWLockExclusive(v2);
  return v7;
}
