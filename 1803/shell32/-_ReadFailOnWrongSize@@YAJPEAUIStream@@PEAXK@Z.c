/*
 * XREFs of ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z @ 0x180008784
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x180008130 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z @ 0x1804BC04C (-_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ReadFailOnWrongSize(struct IStream *a1, void *a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  result = ((__int64 (__fastcall *)(struct IStream *, void *, __int64, int *))a1->lpVtbl->Read)(a1, a2, 4LL, &v4);
  if ( (int)result >= 0 )
    return v4 != 4 ? 0x80004005 : 0;
  return result;
}
