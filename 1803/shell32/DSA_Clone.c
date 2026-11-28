/*
 * XREFs of DSA_Clone @ 0x1804B3710
 * Callers:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802175A8 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1803CF06C (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803CF630 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x18005750C (DSA_Preallocate.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  void **v2; // rbx
  __int64 v3; // rax
  unsigned int v4; // esi

  v2 = (void **)DSA_Create(*((_DWORD *)hdsa + 5), *((_DWORD *)hdsa + 6));
  if ( v2 )
  {
    v3 = *(unsigned int *)hdsa;
    if ( v3 * (unsigned __int64)*((unsigned int *)hdsa + 5) <= 0xFFFFFFFF
      && (v4 = v3 * *((_DWORD *)hdsa + 5), (unsigned int)DSA_Preallocate(v2, v3)) )
    {
      memcpy_0(v2[1], *((const void **)hdsa + 1), v4);
      *(_DWORD *)v2 = *(_DWORD *)hdsa;
    }
    else
    {
      DSA_Destroy((HDSA)v2);
      return 0LL;
    }
  }
  return (HDSA)v2;
}
