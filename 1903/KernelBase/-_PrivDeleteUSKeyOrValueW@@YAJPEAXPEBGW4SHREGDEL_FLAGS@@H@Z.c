/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800BF4FC
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x1800BF720 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x1800BF7B0 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x1800BF7D0 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x1800BF860 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteValueW @ 0x18000A580 (RegDeleteValueW.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4C0 (RegDeleteKeyExInternalW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006A62C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v4; // ebp
  __int32 v5; // esi
  HKEY *v9; // r14
  LSTATUS result; // eax
  unsigned __int16 *v11; // rdi
  HKEY *v12; // r12
  HKEY v13; // rcx
  LSTATUS v14; // eax
  LSTATUS v15; // ecx
  HKEY v16; // rcx

  v4 = a3 & 1;
  v5 = a3 & 0x10;
  if ( !a1 )
    return 87;
  v9 = a1 + 2;
  if ( !*a1 && !*v9 )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) != 0 || (a3 & 0x10) != 0 )
    {
      result = 0;
      v11 = (unsigned __int16 *)(a1 + 4);
      v12 = a1 + 1;
      goto LABEL_11;
    }
    return 87;
  }
  v11 = (unsigned __int16 *)(a1 + 4);
  v12 = a1 + 1;
  if ( !(unsigned int)_PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0) )
    goto LABEL_12;
  result = _PrivUpdateUSKeyComponent(v9, a1 + 3, v11, *((_DWORD *)a1 + 136), 0);
  if ( result )
    return result;
  v5 = 1;
LABEL_11:
  if ( !v4 )
  {
LABEL_21:
    if ( v5 )
    {
      result = _PrivUpdateUSKeyComponent(v9, a1 + 3, v11, *((_DWORD *)a1 + 136), 0);
      if ( !result )
      {
        v16 = *v9;
        if ( a4 )
          return RegDeleteKeyExInternalW((__int64)v16, lpValueName, 0, 0, 0LL);
        else
          return RegDeleteValueW(v16, lpValueName);
      }
    }
    return result;
  }
LABEL_12:
  result = _PrivUpdateUSKeyComponent(a1, v12, v11, *((_DWORD *)a1 + 136), 0);
  if ( !result )
  {
    v13 = *a1;
    if ( a4 )
      v14 = RegDeleteKeyExInternalW((__int64)v13, lpValueName, 0, 0, 0LL);
    else
      v14 = RegDeleteValueW(v13, lpValueName);
    v15 = v14;
    if ( v14 == 2 )
      v5 = 1;
    result = 0;
    if ( v15 != 2 )
      result = v15;
    if ( !result )
      goto LABEL_21;
  }
  return result;
}
