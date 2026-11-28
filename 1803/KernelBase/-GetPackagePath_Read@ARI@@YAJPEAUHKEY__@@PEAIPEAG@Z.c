/*
 * XREFs of ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x180022AC8
 * Callers:
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180005CA4 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022B80 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_Read(ARI *this, DWORD *a2, BYTE *a3, unsigned __int16 *a4)
{
  LSTATUS result; // eax
  DWORD v7; // eax
  DWORD v8; // [rsp+48h] [rbp+10h] BYREF
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 2 * *a2;
  result = RegQueryValueExW((HKEY)this, L"PackageRootFolder", 0LL, &v9, a3, &v8);
  if ( result == 234 )
    goto LABEL_10;
  if ( result )
    return result;
  if ( !a3 )
  {
LABEL_10:
    *a2 = v8 >> 1;
    return 122;
  }
  if ( v9 != 1 || !v8 || (v8 & 1) != 0 )
    return 1358;
  v7 = v8 >> 1;
  *a2 = v8 >> 1;
  *(_WORD *)&a3[2 * v7 - 2] = 0;
  return 0;
}
