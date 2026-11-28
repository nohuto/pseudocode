/*
 * XREFs of sub_1802B3880 @ 0x1802B3880
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023A0C0 @ 0x18023A0C0 (sub_18023A0C0.c)
 *     sub_1802B20B8 @ 0x1802B20B8 (sub_1802B20B8.c)
 *     sub_1802B3A50 @ 0x1802B3A50 (sub_1802B3A50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B3880(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  int DriveNumberW; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    v2 = sub_1802B20B8(a2, &v7);
    v3 = v7;
    if ( v2 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(v7 + 8));
      sub_18023A0C0(v5, DriveNumberW);
    }
    if ( v3 )
      sub_1802B3A50(v3);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v2;
}
