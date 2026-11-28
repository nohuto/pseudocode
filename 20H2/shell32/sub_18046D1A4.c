/*
 * XREFs of sub_18046D1A4 @ 0x18046D1A4
 * Callers:
 *     sub_180468AA0 @ 0x180468AA0 (sub_180468AA0.c)
 *     sub_180468E7C @ 0x180468E7C (sub_180468E7C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046D1A4(__int64 a1)
{
  LARGE_INTEGER *v1; // r8
  unsigned int v3; // ebx
  LARGE_INTEGER *v4; // rcx
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF

  v1 = *(LARGE_INTEGER **)(a1 + 8);
  v3 = 144;
  if ( v1->LowPart + ((unsigned __int64)(unsigned int)v1->HighPart << 32) )
  {
    if ( v1[5].LowPart + ((unsigned __int64)(unsigned int)v1[5].HighPart << 32) )
    {
      propvar2.vt = 64;
      propvar2.hVal = v1[5];
      propvar1.vt = 64;
      propvar1.hVal = *v1;
      if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_MINUTE, 0) )
      {
        v4 = *(LARGE_INTEGER **)(a1 + 8);
        propvar1.vt = 64;
        propvar1.hVal = v4[5];
        propvar2.vt = 64;
        propvar2.hVal = *v4;
        if ( PropVariantCompareEx(&propvar2, &propvar1, PVCU_SECOND, 0) )
          return 160;
      }
    }
  }
  return v3;
}
