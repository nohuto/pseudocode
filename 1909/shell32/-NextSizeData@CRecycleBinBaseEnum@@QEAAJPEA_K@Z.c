/*
 * XREFs of ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x180470B90
 * Callers:
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1804725F0 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 * Callees:
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x18004E7DC (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x180472174 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 */

__int64 __fastcall CRecycleBinBaseEnum::NextSizeData(CRecycleBinBaseEnum *this, unsigned __int64 *a2)
{
  int v4; // r8d
  CRecycleBinBase *v5; // rcx
  _BYTE v7[8]; // [rsp+28h] [rbp-280h] BYREF
  unsigned __int64 v8; // [rsp+30h] [rbp-278h]
  struct _WIN32_FIND_DATAW v9; // [rsp+40h] [rbp-268h] BYREF

  v4 = CRecycleBinBaseEnum::NextItem(this, 0, &v9);
  if ( v4 >= 0 )
  {
    if ( (v9.dwFileAttributes & 0x10) != 0 )
    {
      v4 = PathCchCombine(v9.cFileName, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), v9.cFileName);
      if ( v4 >= 0 )
      {
        v4 = CRecycleBinBase::_ReadCompactData(v5, &v9, (struct CompactData *)v7);
        if ( v4 >= 0 )
          *a2 = v8;
      }
    }
    else
    {
      *a2 = __PAIR64__(v9.nFileSizeHigh, v9.nFileSizeLow);
    }
  }
  return (unsigned int)v4;
}
