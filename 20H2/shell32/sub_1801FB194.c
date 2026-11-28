/*
 * XREFs of sub_1801FB194 @ 0x1801FB194
 * Callers:
 *     sub_1801E57E4 @ 0x1801E57E4 (sub_1801E57E4.c)
 *     sub_1802AC074 @ 0x1802AC074 (sub_1802AC074.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1801FB194(__int64 a1, void **ppv)
{
  HRESULT Instance_0; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *ppv = 0LL;
  Instance_0 = SHCoCreateInstance_0(0LL, &stru_18060A808, 0LL, &stru_18060E308, ppv);
  v3 = Instance_0;
  if ( Instance_0 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 110, (int)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h", Instance_0);
  return v3;
}
