/*
 * XREFs of ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x1804498EC
 * Callers:
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x180446280 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_ReadPersistentACLs(
        CFSTransfer *this,
        void *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned __int8 *v7; // rbx
  SECURITY_INFORMATION v8; // esi
  int v9; // eax
  int v10; // edi
  unsigned __int8 *v11; // rax
  signed int v12; // eax
  ULONG Length; // [rsp+30h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-18h] BYREF
  ULONG LengthNeeded; // [rsp+40h] [rbp-10h] BYREF

  v7 = 0LL;
  SecurityDescriptor = 0LL;
  Length = 0;
  v8 = 15;
  v9 = NtQuerySecurityObject(a2, 0xFu, 0LL, 0, &Length);
  if ( v9 == -2147483643 )
    goto LABEL_6;
  if ( v9 != -1073741789 )
  {
    v8 = 7;
    v9 = NtQuerySecurityObject(a2, 7u, 0LL, 0, &Length);
  }
  if ( v9 == -2147483643 || v9 == -1073741789 )
  {
LABEL_6:
    v7 = 0LL;
    SecurityDescriptor = 0LL;
    if ( !is_mul_ok(Length, 1uLL) )
    {
      v10 = -2147024362;
      goto LABEL_13;
    }
    v10 = CTLocalAllocPolicy::Alloc((void *)Length, 64, Length, &SecurityDescriptor);
    v7 = (unsigned __int8 *)SecurityDescriptor;
    if ( v10 < 0 )
      goto LABEL_13;
    v9 = NtQuerySecurityObject(a2, v8, SecurityDescriptor, Length, &LengthNeeded);
    if ( v9 >= 0 )
    {
      *a4 = Length;
      v11 = v7;
      v7 = 0LL;
      *a3 = v11;
      goto LABEL_13;
    }
  }
  v12 = RtlNtStatusToDosError(v9);
  v10 = v12;
  if ( v12 > 0 )
    v10 = (unsigned __int16)v12 | 0x80070000;
LABEL_13:
  CTContainer_PolicyLocalMem::DestroyMem(v7);
  return (unsigned int)v10;
}
