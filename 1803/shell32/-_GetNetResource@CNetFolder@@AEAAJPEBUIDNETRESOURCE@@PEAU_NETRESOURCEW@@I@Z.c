/*
 * XREFs of ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180322128
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18031F6A0 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800C0EF0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180321554 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803217AC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180322960 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetNetResource(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        struct _NETRESOURCEW *a3)
{
  unsigned int v6; // r9d
  STRSAFE_LPWSTR *v7; // r14
  size_t v8; // rdx
  unsigned int v9; // ebx
  DWORD v10; // eax
  unsigned __int16 *v11; // rdi
  STRSAFE_LPWSTR v12; // r15
  int v13; // eax
  unsigned __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v18; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v19[260]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v20[260]; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int16 v21[264]; // [rsp+470h] [rbp+370h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  memset_0(a3, 0, 0x850uLL);
  CNetFolder::_CopyResName(a2, v19);
  CNetFolder::_CopyComment(a2, v20);
  CNetFolder::_GetProvider(this, a2, v21, v6);
  v7 = (STRSAFE_LPWSTR *)&v17;
  a3->dwType = *((unsigned __int8 *)a2 + 3);
  v8 = 1040LL;
  v9 = 0;
  v10 = *((_BYTE *)a2 + 2) & 0xF;
  v15 = 1040LL;
  a3->dwDisplayType = v10;
  LOBYTE(v10) = *((_BYTE *)a2 + 4);
  v11 = v19;
  a3->dwUsage = v10 & 0xF;
  pszDest = (STRSAFE_LPWSTR)&a3[1];
  do
  {
    if ( *v11 )
    {
      v12 = pszDest;
      v13 = StringCchCopyExW(pszDest, v8, &v19[260 * v9], &pszDest, &v15, 0);
      if ( v13 < 0 )
      {
        if ( v13 == -2147024774 )
          SetLastError(0x7Au);
        v8 = v15;
      }
      else
      {
        v8 = v15;
        *v7 = v12;
        if ( v8 )
        {
          ++pszDest;
          v15 = --v8;
        }
      }
    }
    ++v9;
    v11 += 260;
    ++v7;
  }
  while ( v9 < 3 );
  *(_OWORD *)&a3->lpRemoteName = v17;
  a3->lpProvider = v18;
  return 0LL;
}
