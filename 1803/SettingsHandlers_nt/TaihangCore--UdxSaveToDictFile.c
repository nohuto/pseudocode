/*
 * XREFs of TaihangCore::UdxSaveToDictFile @ 0x180255B70
 * Callers:
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x1802555A0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     TaihangCore::UdxCheckFileHeader @ 0x180255754 (TaihangCore--UdxCheckFileHeader.c)
 *     TaihangCore::UdxWriteLog @ 0x180255D5C (TaihangCore--UdxWriteLog.c)
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x1802573D4 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?Flush@FileMap@TaihangCore@@QEAA_NXZ @ 0x1802574C0 (-Flush@FileMap@TaihangCore@@QEAA_NXZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x1802574DC (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 *     ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x1802575D8 (-SetSize@FileMap@TaihangCore@@QEAA_NH@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall TaihangCore::UdxSaveToDictFile(__int64 a1, _DWORD *a2)
{
  const WCHAR *v4; // rdx
  const unsigned __int16 *v5; // r9
  int v6; // ebx
  unsigned int v7; // esi
  _DWORD *v8; // rsi
  size_t v9; // r8
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int64 v12; // rdx
  _FILETIME FileTime; // [rsp+28h] [rbp-99h] BYREF
  __int64 v14; // [rsp+30h] [rbp-91h]
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-89h] BYREF
  __m128i si128; // [rsp+48h] [rbp-79h] BYREF
  _DWORD *v17; // [rsp+58h] [rbp-69h]

  v14 = -2LL;
  if ( a2[2] == -1437226411 )
    return 1;
  v6 = 0;
  if ( TaihangCore::UdxCheckFileHeader(a2) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = 0LL;
    v7 = (60 * (a2[4] + a2[3]) + 1023) & 0xFFFFFC00;
    if ( TaihangCore::FileMap::OpenFile((TaihangCore::FileMap *)&si128, v4, 0, v5)
      && TaihangCore::FileMap::SetSize((TaihangCore::FileMap *)&si128, v7 + 9216) )
    {
      v8 = v17;
      v9 = (unsigned int)(60 * (a2[4] + a2[3]));
      v10 = v17;
      v11 = a2;
      v12 = 72LL;
      do
      {
        *v10 = *v11;
        v10[1] = v11[1];
        v10[2] = v11[2];
        v10[3] = v11[3];
        v10[4] = v11[4];
        v10[5] = v11[5];
        v10[6] = v11[6];
        v10 += 8;
        *(v10 - 1) = v11[7];
        v11 += 8;
        --v12;
      }
      while ( v12 );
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
