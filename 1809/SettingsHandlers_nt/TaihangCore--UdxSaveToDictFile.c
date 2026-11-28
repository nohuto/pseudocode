/*
 * XREFs of TaihangCore::UdxSaveToDictFile @ 0x180255D68
 * Callers:
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180255740 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     TaihangCore::UdxCheckFileHeader @ 0x180255920 (TaihangCore--UdxCheckFileHeader.c)
 *     TaihangCore::UdxWriteLog @ 0x180255F30 (TaihangCore--UdxWriteLog.c)
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x18025764C (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?Flush@FileMap@TaihangCore@@QEAA_NXZ @ 0x180257768 (-Flush@FileMap@TaihangCore@@QEAA_NXZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180257790 (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 *     ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x1802578B8 (-SetSize@FileMap@TaihangCore@@QEAA_NH@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall TaihangCore::UdxSaveToDictFile(__int64 a1, _DWORD *a2)
{
  const WCHAR *v4; // rdx
  const unsigned __int16 *v5; // r9
  int v6; // edi
  unsigned int v7; // ebx
  _DWORD *v8; // r14
  unsigned int v9; // ebx
  _FILETIME FileTime; // [rsp+28h] [rbp-99h] BYREF
  __int64 v11; // [rsp+30h] [rbp-91h]
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-89h] BYREF
  __m128i si128; // [rsp+48h] [rbp-79h] BYREF
  void *v14; // [rsp+58h] [rbp-69h]

  v11 = -2LL;
  if ( a2[2] == -1437226411 )
    return 1;
  v6 = 0;
  if ( TaihangCore::UdxCheckFileHeader(a2) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v14 = 0LL;
    v7 = (60 * (a2[4] + a2[3]) + 1023) & 0xFFFFFC00;
    if ( TaihangCore::FileMap::OpenFile((TaihangCore::FileMap *)&si128, v4, 0, v5)
      && TaihangCore::FileMap::SetSize((TaihangCore::FileMap *)&si128, v7 + 9216) )
    {
      v8 = v14;
      v9 = 60 * (a2[4] + a2[3]);
      memcpy_0(v14, a2, 0x2400uLL);
      memcpy_0(v8 + 2304, &a2[-15 * a2[3] + 302304], v9);
      GetSystemTime(&SystemTime);
      SystemTimeToFileTime(&SystemTime, &FileTime);
      if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
        v6 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
      v8[5] = v6;
      TaihangCore::FileMap::Flush((TaihangCore::FileMap *)&si128);
      v8[2] = -1437226411;
      TaihangCore::FileMap::Close((TaihangCore::FileMap *)&si128);
      LOBYTE(v6) = 1;
    }
    else
    {
      TaihangCore::UdxWriteLog(L"UdxSaveToDictFile - cannot open file for save");
    }
    TaihangCore::FileMap::Close((TaihangCore::FileMap *)&si128);
    return v6;
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UdxSaveToDictFile - data corrupted, not saved");
    return 0;
  }
}
