/*
 * XREFs of SHGetComputerDisplayName @ 0x180247F90
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180382AC0 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180385448 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetCachedComputerDescription@@YAJPEBGPEAGH@Z @ 0x180247C28 (-_GetCachedComputerDescription@@YAJPEBGPEAGH@Z.c)
 *     ?_GetComputerDescription@@YAJPEBGPEAGK@Z @ 0x180247CA0 (-_GetComputerDescription@@YAJPEBGPEAGK@Z.c)
 *     SHCacheComputerDescription @ 0x180247F20 (SHCacheComputerDescription.c)
 */

signed int __fastcall SHGetComputerDisplayName(char *a1, char *a2, int a3, unsigned __int16 *a4, unsigned __int64 a5)
{
  signed int result; // eax
  BOOL v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v12; // r8
  DWORD nSize[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v14[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 pvData[256]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  nSize[0] = 260;
  *a4 = 0;
  if ( GetComputerNameW(Buffer, nSize) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v10 = (a3 & 4) == 0;
    if ( !a1 || CompareStringW(0x7Fu, 1u, (PCNZWCH)a1, -1, Buffer, -1) == 2 )
    {
      a3 |= 1u;
    }
    else
    {
      StringCchCopyW((char *)Buffer, 260LL, a1);
      v10 = 0;
    }
    if ( a2 )
    {
      StringCchCopyW((char *)pvData, 256LL, a2);
    }
    else if ( (a3 & 2) != 0 )
    {
      pvData[0] = 0;
    }
    else if ( (a3 & 1) != 0 )
    {
      _GetComputerDescription(Buffer, (char *)pvData);
    }
    else if ( _GetCachedComputerDescription(Buffer, pvData) < 0 )
    {
      _GetComputerDescription(Buffer, (char *)pvData);
      SHCacheComputerDescription(Buffer, pvData);
    }
    if ( (a3 & 0x10000) != 0 )
    {
      if ( !pvData[0] )
        return -2147467259;
      v11 = (unsigned int)a5;
      v12 = pvData;
    }
    else
    {
      if ( pvData[0] )
      {
        LoadStringW(g_hinst, v10 + 31154, v14, 64);
        return StringCchPrintfW(a4, (unsigned int)a5, v14, Buffer, pvData);
      }
      if ( v10 )
      {
        LoadStringW(g_hinst, 0x79B4u, v14, 64);
        return StringCchPrintfW(a4, (unsigned int)a5, v14, Buffer);
      }
      v12 = Buffer;
      v11 = (unsigned int)a5;
    }
    return StringCchCopyW((char *)a4, v11, (char *)v12);
  }
  return result;
}
