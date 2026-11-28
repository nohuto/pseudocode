/*
 * XREFs of sub_180584094 @ 0x180584094
 * Callers:
 *     sub_180586354 @ 0x180586354 (sub_180586354.c)
 * Callees:
 *     sub_180041A04 @ 0x180041A04 (sub_180041A04.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180584094(__int64 a1, __int64 a2, float *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  float v8; // xmm0_4
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  float v10; // [rsp+28h] [rbp-20h]
  float v11; // [rsp+2Ch] [rbp-1Ch]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5 = sub_180041A04(a1, (__int64)v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    result = 0LL;
    v8 = (float)*(int *)(a2 + 44) + *(float *)(a2 + 52);
    *a3 = fmaxf(v10 - (float)((float)*(int *)(a2 + 40) + *(float *)(a2 + 48)), 0.0);
    a3[1] = fmaxf(v11 - v8, 0.0);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 282, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v5);
    return v6;
  }
  return result;
}
