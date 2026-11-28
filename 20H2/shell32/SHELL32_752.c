/*
 * XREFs of SHELL32_752 @ 0x180275720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180275378 @ 0x180275378 (sub_180275378.c)
 *     sub_1802753F0 @ 0x1802753F0 (sub_1802753F0.c)
 *     sub_180275674 @ 0x180275674 (sub_180275674.c)
 */

signed int __fastcall SHELL32_752(PCNZWCH lpString1, __int64 a2, int a3, char *a4, unsigned int a5)
{
  signed int result; // eax
  BOOL v10; // ebx
  __int64 v11; // rdx
  WCHAR *v12; // r8
  DWORD nSize[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v14[64]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD pvData[256]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  nSize[0] = 260;
  *(_WORD *)a4 = 0;
  if ( GetComputerNameW(Buffer, nSize) || (result = sub_180036360(), result >= 0) )
  {
    v10 = (a3 & 4) == 0;
    if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, Buffer, -1) == 2 )
    {
      a3 |= 1u;
    }
    else
    {
      sub_180055790(Buffer, 260LL, (__int64)lpString1);
      v10 = 0;
    }
    if ( a2 )
    {
      sub_180055790(pvData, 256LL, a2);
    }
    else if ( (a3 & 2) != 0 )
    {
      pvData[0] = 0;
    }
    else if ( (a3 & 1) != 0 )
    {
      sub_1802753F0((__int64)Buffer, pvData);
    }
    else if ( sub_180275378(Buffer, pvData) < 0 )
    {
      sub_1802753F0((__int64)Buffer, pvData);
      sub_180275674(Buffer, pvData);
    }
    if ( (a3 & 0x10000) != 0 )
    {
      if ( !pvData[0] )
        return -2147467259;
      v11 = a5;
      v12 = pvData;
    }
    else
    {
      if ( pvData[0] )
      {
        LoadStringW(hInstance, v10 + 31154, v14, 64);
        return sub_180056860(a4, a5, (const char *)v14, Buffer, pvData);
      }
      if ( v10 )
      {
        LoadStringW(hInstance, 0x79B4u, v14, 64);
        return sub_180056860(a4, a5, (const char *)v14, Buffer);
      }
      v12 = Buffer;
      v11 = a5;
    }
    return sub_180055790(a4, v11, (__int64)v12);
  }
  return result;
}
