/*
 * XREFs of ?_GetExtApproved@@YAHAEBU_GUID@@0PEAW4ExtLoadPolicy@@@Z @ 0x18004D33C
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18004D204 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18004CB3C (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18004D058 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x18004D450 (-_IsExtCacheValid@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 */

__int64 __fastcall _GetExtApproved(const struct _GUID *a1, const struct _GUID *a2, enum ExtLoadPolicy *a3)
{
  unsigned int v4; // esi
  __int128 v7; // xmm1
  CByteHashTable *v8; // rdi
  __int64 *v9; // rbx
  int *v10; // r9
  __int64 v11; // r14
  size_t Size; // [rsp+28h] [rbp-60h]
  _OWORD Buf1[2]; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  *(_DWORD *)a3 = 0;
  AcquireSRWLockShared(&g_srwExtCache);
  v7 = (__int128)*a2;
  Buf1[0] = *a1;
  Buf1[1] = v7;
  if ( (unsigned int)_IsExtCacheValid() )
  {
    v8 = g_pExtCache;
    *(_DWORD *)a3 = 0;
    if ( *((_QWORD *)v8 + 2) )
    {
      v9 = *(__int64 **)(*((_QWORD *)v8 + 2)
                       + 8LL
                       * (unsigned int)CByteHashTable::_CalculateHashKey(
                                         v8,
                                         (const unsigned __int8 *)Buf1,
                                         0x20u,
                                         *((_DWORD *)v8 + 3)));
      if ( v9 )
      {
        v11 = *((unsigned int *)v8 + 8);
        do
        {
          if ( *((_DWORD *)v9 + 2) == 32 && !memcmp_0(Buf1, (char *)v9 + v11, 0x20uLL) )
            break;
          v9 = (__int64 *)*v9;
        }
        while ( v9 );
      }
      LODWORD(Size) = 4;
      if ( (int)CByteHashTable::_GetValueWorker(
                  v8,
                  (struct CByteHashTable::BHASHENTRY *)v9,
                  0LL,
                  v10,
                  (unsigned __int8 *)a3,
                  Size) >= 0 )
        v4 = 1;
    }
  }
  ReleaseSRWLockShared(&g_srwExtCache);
  return v4;
}
