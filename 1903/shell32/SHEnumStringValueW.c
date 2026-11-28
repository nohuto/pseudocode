/*
 * XREFs of SHEnumStringValueW @ 0x18052DDEC
 * Callers:
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1803DE6E4 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHEnumStringValueW(
        HKEY a1,
        DWORD a2,
        WCHAR *a3,
        DWORD *a4,
        DWORD Type,
        LPBYTE lpData,
        unsigned int *cbData)
{
  unsigned int *v7; // rsi
  unsigned int v10; // edi
  unsigned __int64 v11; // r9
  int v12; // eax
  signed int v13; // edx
  LPBYTE v14; // rbx
  LSTATUS v15; // eax
  unsigned int v16; // r8d

  v7 = cbData;
  Type = 0;
  v10 = *cbData;
  if ( *cbData && *a4 )
  {
    v11 = 2LL * v10;
    v12 = -1;
    if ( v11 <= 0xFFFFFFFF )
      v12 = 2 * v10;
    LODWORD(cbData) = v12;
    v13 = v11 > 0xFFFFFFFF ? 0x80070216 : 0;
  }
  else
  {
    v13 = -2147024809;
  }
  if ( v13 >= 0 )
  {
    v14 = lpData;
    v15 = RegEnumValueW(a1, a2, a3, a4, 0LL, &Type, lpData, (LPDWORD)&cbData);
    v13 = v15;
    if ( v15 > 0 )
      v13 = (unsigned __int16)v15 | 0x80070000;
    if ( v13 >= 0 )
    {
      if ( ((Type - 1) & 0xFFFFFFFA) != 0 || Type == 5 )
      {
        return (unsigned int)-2147023266;
      }
      else
      {
        v13 = 0;
        v16 = (unsigned int)cbData >> 1;
        if ( *(_WORD *)&v14[2 * ((unsigned int)cbData >> 1) - 2] )
        {
          if ( ++v16 > v10 )
            v13 = -2147024662;
          else
            *(_WORD *)&v14[2 * v16 - 2] = 0;
        }
        *v7 = v16;
      }
    }
  }
  return (unsigned int)v13;
}
