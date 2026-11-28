/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800C059C
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x1800C07D0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x1800C0860 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x1800C0880 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x1800C0910 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18000DB20 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18000E070 (RegDeleteValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006946C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v4; // r12d
  __int32 v5; // esi
  LSTATUS result; // eax
  unsigned __int16 *v10; // rdi
  HKEY *v11; // r15
  HKEY v12; // rcx
  LSTATUS v13; // eax
  LSTATUS v14; // ecx
  HKEY v15; // rcx

  v4 = a3 & 1;
  v5 = a3 & 0x10;
  if ( !a1 || !*a1 && !a1[2] )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) != 0 || (a3 & 0x10) != 0 )
    {
      result = 0;
      v10 = (unsigned __int16 *)(a1 + 4);
      v11 = a1 + 1;
      goto LABEL_8;
    }
    return 87;
  }
  v10 = (unsigned __int16 *)(a1 + 4);
  v11 = a1 + 1;
  if ( !(unsigned int)_PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0) )
    goto LABEL_10;
  result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, v10, *((_DWORD *)a1 + 136), 0);
  if ( !result )
    v5 = 1;
LABEL_8:
  if ( result )
    return result;
  if ( !v4 )
    goto LABEL_22;
LABEL_10:
  result = _PrivUpdateUSKeyComponent(a1, v11, v10, *((_DWORD *)a1 + 136), 0);
  if ( !result )
  {
    v12 = *a1;
    if ( a4 )
      v13 = RegDeleteKeyExInternalW((__int64)v12, lpValueName, 0, 0, 0LL);
    else
      v13 = RegDeleteValueW(v12, lpValueName);
    v14 = v13;
    if ( v13 == 2 )
      v5 = 1;
    result = 0;
    if ( v14 != 2 )
      result = v14;
    if ( !result )
    {
LABEL_22:
      if ( v5 )
      {
        result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, v10, *((_DWORD *)a1 + 136), 0);
        if ( !result )
        {
          v15 = a1[2];
          if ( a4 )
            return RegDeleteKeyExInternalW((__int64)v15, lpValueName, 0, 0, 0LL);
          else
            return RegDeleteValueW(v15, lpValueName);
        }
      }
    }
  }
  return result;
}
