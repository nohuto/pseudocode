/*
 * XREFs of ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18004012C
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180071194 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x180019B18 (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 *     ?_IsClassInAllowList@@YA_NPEBG@Z @ 0x180024154 (-_IsClassInAllowList@@YA_NPEBG@Z.c)
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x18003FFB4 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x180040354 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800403B4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180040430 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?IsRuntimeBrokerProcess@@YA_NXZ @ 0x1800406D4 (-IsRuntimeBrokerProcess@@YA_NXZ.c)
 *     ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x180040798 (-_FindPolicyEntry@@YAHPEBG0@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18009797C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ShouldLoadShellExt(
        IID *a1,
        const unsigned __int16 *a2,
        __int128 *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v7; // ebx
  unsigned int v8; // r15d
  int v11; // r14d
  __int128 v12; // xmm1
  BOOL IsClassInAllowList; // edi
  CByteHashTable *v14; // rdi
  unsigned int v15; // eax
  int *v16; // r9
  __int64 v17; // r11
  __int64 *v18; // rbx
  int ValueWorker; // eax
  const unsigned __int16 *v20; // rcx
  int ClassInterfaceAndOrLogData; // ebx
  __int64 v23; // r15
  size_t Size; // [rsp+28h] [rbp-A1h]
  unsigned __int8 v25[8]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v26; // [rsp+38h] [rbp-91h]
  ULONGLONG pullFlags; // [rsp+40h] [rbp-89h] BYREF
  _OWORD Buf1[2]; // [rsp+48h] [rbp-81h] BYREF
  _BYTE v29[80]; // [rsp+70h] [rbp-59h] BYREF

  v7 = 0;
  v26 = a6;
  *(_DWORD *)v25 = 0;
  v8 = a4;
  LODWORD(pullFlags) = a4;
  v11 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v12 = *a3;
  Buf1[0] = *a1;
  Buf1[1] = v12;
  IsClassInAllowList = 1;
  if ( (unsigned int)_IsExtCacheValid() )
  {
    v14 = g_pExtCache;
    if ( *((_QWORD *)g_pExtCache + 2) )
    {
      if ( *(_QWORD *)g_pExtCache )
      {
        v15 = (*(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))g_pExtCache)(
                Buf1,
                32LL,
                *((unsigned int *)g_pExtCache + 3));
        v17 = *((_QWORD *)v14 + 2);
      }
      else
      {
        v15 = CalculateZobelHash(Buf1, 0x20uLL) % *((_DWORD *)v14 + 3);
      }
      v18 = *(__int64 **)(v17 + 8LL * v15);
      if ( v18 )
      {
        v23 = *((unsigned int *)v14 + 8);
        do
        {
          if ( *((_DWORD *)v18 + 2) == 32 && !memcmp_0(Buf1, (char *)v18 + v23, 0x20uLL) )
            break;
          v18 = (__int64 *)*v18;
        }
        while ( v18 );
        v8 = pullFlags;
      }
      LODWORD(Size) = 4;
      ValueWorker = CByteHashTable::_GetValueWorker(v14, (struct CByteHashTable::BHASHENTRY *)v18, 0LL, v16, v25, Size);
      v7 = *(_DWORD *)v25;
      IsClassInAllowList = 1;
      if ( ValueWorker >= 0 )
        v11 = 1;
    }
    else
    {
      IsClassInAllowList = 1;
    }
  }
  ReleaseSRWLockShared(&g_srwExtCache);
  if ( !v11 )
  {
    if ( _FindPolicyEntry(v20, a2) )
      goto LABEL_28;
    if ( IsRuntimeBrokerProcess() && !_IsClassWRPProtected(a2) )
      IsClassInAllowList = _IsClassInAllowList(a2);
    ClassInterfaceAndOrLogData = ApphelpCheckShellObject(a1, 1, &pullFlags);
    if ( !ClassInterfaceAndOrLogData )
      goto LABEL_28;
    if ( (int)SHStringFromGUIDW(a3, v29, 39LL) >= 0 )
      ClassInterfaceAndOrLogData = _QueryClassInterfaceAndOrLogData(a2, v29, v8, v26, (a5 >> 1) & 1);
    if ( ClassInterfaceAndOrLogData )
      v7 = IsClassInAllowList + 1;
    else
LABEL_28:
      v7 = 0;
    _SetExtApproved(a1, a3, v7);
  }
  return v7;
}
