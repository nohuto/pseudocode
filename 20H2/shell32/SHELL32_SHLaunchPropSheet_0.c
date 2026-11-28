/*
 * XREFs of SHELL32_SHLaunchPropSheet_0 @ 0x1802B8824
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     SHELL32_SHLaunchPropSheet @ 0x1802AA0E0 (SHELL32_SHLaunchPropSheet.c)
 *     SHMultiFileProperties @ 0x1802B8890 (SHMultiFileProperties.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1802B835C @ 0x1802B835C (sub_1802B835C.c)
 */

__int64 __fastcall SHELL32_SHLaunchPropSheet_0(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = -1;
  if ( (unsigned __int64)a2 < 0x10000 )
    v3 = (int)a2;
  if ( v3 != -1 )
    a2 = 0LL;
  v4 = sub_1802B835C(a1, a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 361, (int)"shell\\shell32\\shprsht.cpp", v4);
  return v5;
}
