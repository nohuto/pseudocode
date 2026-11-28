/*
 * XREFs of ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C34B4
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804C16A0 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHUpdateRecycleBinIcon @ 0x18009A740 (SHUpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z @ 0x1804BD15C (-IconSetRegValueString@@YAHPEBU_GUID@@PEBG11@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveIconState(_DWORD *a1, int a2)
{
  unsigned int v2; // esi
  signed int v5; // ebp
  const struct _GUID **v6; // r15
  _DWORD *v7; // rdi
  __int64 v8; // rax
  WCHAR *v9; // r14
  const WCHAR *ExtensionW; // rax
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-268h]
  unsigned __int16 *v15; // [rsp+30h] [rbp-258h]
  unsigned __int16 v16[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  a1[1386] = 0;
  if ( a1[1364] )
  {
    v5 = 0;
    v6 = (const struct _GUID **)&off_1805B0C10;
    v7 = a1 + 275;
    do
    {
      v8 = 262LL * v5;
      v9 = (WCHAR *)&a1[v8 + 145];
      v15 = (unsigned __int16 *)&a1[v8 + 14];
      if ( lstrcmpiW(v9, v15) || *v7 != *(v7 - 131) )
      {
        ExtensionW = PathFindExtensionW(v9);
        if ( CompareStringOrdinal(ExtensionW, -1, L".ico", -1, 1) == 2 )
        {
          v11 = StringCchCopyW((char *)v16, 260LL, (char *)v9);
        }
        else
        {
          LODWORD(bIgnoreCase) = *v7;
          v11 = StringCchPrintfW(v16, 260LL, L"%s,%d", v9, bIgnoreCase);
        }
        v2 = v11;
        if ( v11 >= 0 )
        {
          IconSetRegValueString(*v6, v12, (const unsigned __int16 *)&unk_1805B0C18 + 32 * (__int64)v5, v16);
          StringCchCopyW((char *)v15, 260LL, (char *)v9);
          *(v7 - 131) = *v7;
          a1[1386] = 1;
        }
      }
      ++v5;
      v6 += 8;
      v7 += 262;
    }
    while ( (unsigned int)v5 < 5 );
    if ( a1[1386] && a2 == 2 )
    {
      a1[1386] = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      SHUpdateRecycleBinIcon();
    }
  }
  return v2;
}
