/*
 * XREFs of sub_18006CE08 @ 0x18006CE08
 * Callers:
 *     sub_18006C230 @ 0x18006C230 (sub_18006C230.c)
 *     sub_18006C998 @ 0x18006C998 (sub_18006C998.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006CE08(__int64 a1, __int64 a2, _DWORD *a3)
{
  int Policy; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    v5 = -2147024809;
    sub_18006CA9C((int)retaddr, 1709, (int)"shell\\shell32\\lowdisk.cpp", -2147024809);
    return v5;
  }
  *a3 = 0;
  v10 = 0LL;
  v11[0] = 1;
  v11[1] = 2;
  Policy = PolicyManager_GetPolicy(L"Storage", a2, v11, &v10);
  v5 = Policy;
  if ( Policy == -2147024769 )
  {
    v5 = 0;
  }
  else
  {
    if ( Policy < 0 )
    {
      v8 = Policy;
      v9 = 1727;
    }
    else
    {
      v6 = v10;
      if ( *(_DWORD *)(v10 + 8) == 1 )
      {
        *a3 = *(_DWORD *)(v10 + 4) == 2;
        goto LABEL_6;
      }
      v5 = -2147467259;
      v9 = 1729;
      v8 = -2147467259;
    }
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\lowdisk.cpp", v8);
  }
  v6 = v10;
LABEL_6:
  if ( v6 )
    PolicyManager_FreeGetPolicyData();
  return v5;
}
