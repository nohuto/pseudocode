/*
 * XREFs of sub_1802CF5D0 @ 0x1802CF5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CCBC @ 0x18000CCBC (sub_18000CCBC.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 *     sub_1802CF48C @ 0x1802CF48C (sub_1802CF48C.c)
 *     sub_1802CF7E8 @ 0x1802CF7E8 (sub_1802CF7E8.c)
 */

__int64 __fastcall sub_1802CF5D0(__int64 *a1, int *a2, int *a3)
{
  int v7; // eax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // r8
  unsigned int v11; // esi
  __int16 v12; // r12
  int DeviceCaps; // r14d
  float v14; // xmm0_4
  __int64 v15; // rcx
  int v16; // r15d
  HDC DC; // rax
  HDC v18; // rbp

  if ( !a2 && !a3 )
    return 2147942487LL;
  v7 = sub_18000CE30((__int64)a1);
  v11 = v7;
  if ( a2 )
    *v8 = 0;
  if ( a3 )
    *v10 = 0;
  if ( v7 >= 0 )
  {
    v12 = sub_18000CCBC(*(_QWORD *)(v9 + 104));
    DeviceCaps = (int)sub_1802CF48C(a1[13]);
    v14 = sub_1802CF7E8(a1[13]);
    v15 = a1[18] - 0x11D30728B96B3CB1LL;
    v16 = (int)v14;
    if ( a1[18] == 0x11D30728B96B3CB1LL )
      v15 = a1[19] - 0x2EF31EF800007B9DLL;
    if ( v15 || (v12 & 0x1000) == 0 || DeviceCaps == v16 )
    {
      DC = GetDC(0LL);
      v18 = DC;
      if ( DC )
      {
        DeviceCaps = GetDeviceCaps(DC, 88);
        v16 = GetDeviceCaps(v18, 90);
        ReleaseDC(0LL, v18);
      }
    }
    if ( a2 )
      *a2 = DeviceCaps;
    if ( a3 )
      *a3 = v16;
    if ( a2 && !*a2 || a3 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return v11;
}
