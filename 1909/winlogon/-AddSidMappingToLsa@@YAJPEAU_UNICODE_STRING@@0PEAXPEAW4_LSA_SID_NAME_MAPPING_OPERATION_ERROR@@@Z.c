/*
 * XREFs of ?AddSidMappingToLsa@@YAJPEAU_UNICODE_STRING@@0PEAXPEAW4_LSA_SID_NAME_MAPPING_OPERATION_ERROR@@@Z @ 0x14002DED0
 * Callers:
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x14002DD44 (-MapUmfdVirtualAccount@@YAJXZ.c)
 * Callees:
 *     memset_0 @ 0x14004E976 (memset_0.c)
 */

__int64 __fastcall AddSidMappingToLsa(
        struct _UNICODE_STRING *a1,
        struct _UNICODE_STRING *a2,
        void *a3,
        enum _LSA_SID_NAME_MAPPING_OPERATION_ERROR *a4)
{
  __int128 v8; // xmm0
  int v9; // edi
  int v10; // esi
  int v11; // eax
  _OWORD v13[2]; // [rsp+20h] [rbp-58h] BYREF
  void *v14; // [rsp+40h] [rbp-38h]
  PVOID Buffer; // [rsp+80h] [rbp+8h] BYREF

  memset_0((char *)v13 + 2, 0, 0x2EuLL);
  v8 = (__int128)*a1;
  Buffer = 0LL;
  v9 = 0;
  v13[0] = v8;
  v10 = 1;
  if ( a2 )
    v13[1] = *a2;
  v14 = a3;
  v11 = LsaLookupManageSidNameMapping(0LL, v13, &Buffer);
  if ( v11 < 0 )
    v9 = v11 | 0x10000000;
  if ( Buffer )
  {
    v10 = *(_DWORD *)Buffer;
    if ( v9 < 0 && (unsigned int)(v10 - 2) <= 1 )
      v9 = 0;
    LsaLookupFreeMemory(Buffer);
  }
  *(_DWORD *)a4 = v10;
  return (unsigned int)v9;
}
