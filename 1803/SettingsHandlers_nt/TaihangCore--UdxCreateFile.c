/*
 * XREFs of TaihangCore::UdxCreateFile @ 0x180255780
 * Callers:
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180254E70 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?UdxRenameFile@TaihangCore@@YAXPEBG@Z @ 0x180255AE8 (-UdxRenameFile@TaihangCore@@YAXPEBG@Z.c)
 *     TaihangCore::UdxWriteLog @ 0x180255D5C (TaihangCore--UdxWriteLog.c)
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x1802573D4 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?Flush@FileMap@TaihangCore@@QEAA_NXZ @ 0x1802574C0 (-Flush@FileMap@TaihangCore@@QEAA_NXZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x1802574DC (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 *     ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x1802575D8 (-SetSize@FileMap@TaihangCore@@QEAA_NH@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall TaihangCore::UdxCreateFile(LPCWSTR lpFileName, const unsigned __int16 *a2)
{
  char v3; // di
  const unsigned __int16 *v4; // r9
  _DWORD *v5; // rbx
  unsigned __int64 v6; // rdx
  _FILETIME FileTime; // [rsp+28h] [rbp-89h] BYREF
  __int64 v9; // [rsp+30h] [rbp-81h]
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-79h] BYREF
  __m128i si128; // [rsp+48h] [rbp-69h] BYREF
  _DWORD *v12; // [rsp+58h] [rbp-59h]

  v9 = -2LL;
  TaihangCore::UdxRenameFile(lpFileName, a2);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v3 = 0;
  v12 = 0LL;
  if ( TaihangCore::FileMap::OpenFile((TaihangCore::FileMap *)&si128, lpFileName, 0, v4)
    && TaihangCore::FileMap::SetSize((TaihangCore::FileMap *)&si128, 9216) )
  {
    v5 = v12;
    *v12 = -2121749931;
    v5[1] = 6291458;
    *(_QWORD *)(v5 + 3) = 0LL;
    v5[6] = 0;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
      v6 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
    else
      LODWORD(v6) = 0;
    v5[5] = v6;
    memset_0(v5 + 256, 0, 0xB68uLL);
    v5[2] = 0;
    TaihangCore::FileMap::Flush((TaihangCore::FileMap *)&si128);
    v5[2] = -1437226411;
    TaihangCore::FileMap::Close((TaihangCore::FileMap *)&si128);
    v3 = 1;
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UdxCreateFile - cannot create new file");
  }
  TaihangCore::FileMap::Close((TaihangCore::FileMap *)&si128);
  return v3;
}
