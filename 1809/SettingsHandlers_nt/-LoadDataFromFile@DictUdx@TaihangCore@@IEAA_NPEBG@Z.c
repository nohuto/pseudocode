/*
 * XREFs of ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180255008
 * Callers:
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x180255320 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x1802541C4 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x180254978 (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 *     TaihangCore::GetBackupFileName @ 0x180254C54 (TaihangCore--GetBackupFileName.c)
 *     TaihangCore::UdxCreateFile @ 0x180255950 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255C38 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxWriteLog @ 0x180255F30 (TaihangCore--UdxWriteLog.c)
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x18025764C (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall TaihangCore::DictUdx::LoadDataFromFile(TaihangCore::DictUdx *this, wchar_t *lpFileName)
{
  _DWORD *v4; // rsi
  char v5; // di
  unsigned int *v6; // rbx
  unsigned int v7; // edi
  LPCVOID lpBaseAddress[2]; // [rsp+20h] [rbp-2E8h] BYREF
  __m128i si128; // [rsp+30h] [rbp-2D8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-2C8h]
  wchar_t Destination[264]; // [rsp+E0h] [rbp-228h] BYREF

  lpBaseAddress[1] = (LPCVOID)-2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v11 = 0LL;
  v4 = (_DWORD *)TaihangCore::UdxOpenDictFile((TaihangCore::FileMap *)&si128);
  if ( !v4 )
  {
    if ( *((_BYTE *)this + 560) )
    {
      memset_0(Destination, 0, 0x20AuLL);
      if ( TaihangCore::GetBackupFileName(lpFileName, Destination) )
        v4 = (_DWORD *)TaihangCore::UdxOpenDictFile((TaihangCore::FileMap *)&si128);
    }
    if ( *((_BYTE *)this + 561) )
    {
      if ( v4 )
        goto LABEL_11;
      if ( !(unsigned __int8)TaihangCore::UdxCreateFile((LPCWSTR)lpFileName) )
      {
LABEL_10:
        TaihangCore::UdxWriteLog(L"UDX::Open - cannot open lexicon file for read");
        TaihangCore::DictUdx::CleanUp(this);
        v5 = 0;
        goto LABEL_16;
      }
      v4 = (_DWORD *)TaihangCore::UdxOpenDictFile((TaihangCore::FileMap *)&si128);
    }
    if ( !v4 )
      goto LABEL_10;
  }
LABEL_11:
  TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
    (LPVOID *)lpBaseAddress,
    *((void **)this + 2));
  v6 = (unsigned int *)lpBaseAddress[0];
  if ( lpBaseAddress[0] )
  {
    v7 = 60 * (v4[3] + v4[4]);
    memcpy_0((void *)lpBaseAddress[0], v4, 0x2400uLL);
    memcpy_0(&v6[-15 * v6[3] + 302304], v4 + 2304, v7);
    v5 = 1;
  }
  else
  {
    TaihangCore::UdxWriteLog(L"[UDX::Open] - cannot map rw view of user lexicon");
    TaihangCore::DictUdx::CleanUp(this);
    v5 = 0;
  }
  if ( v6 )
    UnmapViewOfFile(v6);
LABEL_16:
  TaihangCore::FileMap::Close((TaihangCore::FileMap *)&si128);
  return v5;
}
