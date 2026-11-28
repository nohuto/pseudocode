/*
 * XREFs of sub_1802EF3D0 @ 0x1802EF3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1804062D0 @ 0x1804062D0 (sub_1804062D0.c)
 */

__int64 __fastcall sub_1802EF3D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  v6 = sub_1804062D0();
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !*a4 )
      *a4 = *(unsigned __int8 *)(a1 + 336);
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 2939, (int)"shell\\shell32\\docpropcontrols.cpp", v6);
    return v7;
  }
}
