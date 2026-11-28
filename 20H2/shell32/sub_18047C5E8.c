/*
 * XREFs of sub_18047C5E8 @ 0x18047C5E8
 * Callers:
 *     sub_18047D1F4 @ 0x18047D1F4 (sub_18047D1F4.c)
 *     sub_18047DBB4 @ 0x18047DBB4 (sub_18047DBB4.c)
 *     sub_18047DD84 @ 0x18047DD84 (sub_18047DD84.c)
 *     sub_18047DF2C @ 0x18047DF2C (sub_18047DF2C.c)
 *     sub_18047E2E8 @ 0x18047E2E8 (sub_18047E2E8.c)
 *     sub_18047E414 @ 0x18047E414 (sub_18047E414.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047C5E8(__int64 a1)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(a1 + 44);
  if ( v1 )
  {
    v1 = WaitForSingleObject(*(HANDLE *)(a1 + 24), 0) != 0;
    *(_DWORD *)(a1 + 44) = v1;
  }
  return v1;
}
