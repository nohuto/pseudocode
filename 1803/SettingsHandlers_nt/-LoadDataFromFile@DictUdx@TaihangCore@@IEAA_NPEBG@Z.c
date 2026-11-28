/*
 * XREFs of ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180254E70
 * Callers:
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802551C0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x180254118 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x18025485C (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 *     TaihangCore::GetBackupFileName @ 0x180254B00 (TaihangCore--GetBackupFileName.c)
 *     TaihangCore::UdxCreateFile @ 0x180255780 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255A60 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxWriteLog @ 0x180255D5C (TaihangCore--UdxWriteLog.c)
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x1802573D4 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall TaihangCore::DictUdx::LoadDataFromFile(TaihangCore::DictUdx *this, wchar_t *lpFileName)
{
  _DWORD *v4; // rdi
  char v5; // di
  unsigned int *v6; // rbx
  size_t v7; // r8
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  __int64 v10; // rdx
  LPCVOID lpBaseAddress[2]; // [rsp+20h] [rbp-2E8h] BYREF
  __m128i si128; // [rsp+30h] [rbp-2D8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-2C8h]
  wchar_t Destination[264]; // [rsp+E0h] [rbp-228h] BYREF

  lpBaseAddress[1] = (LPCVOID)-2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v14 = 0LL;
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
        goto LABEL_18;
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
    v7 = (unsigned int)(60 * (v4[3] + v4[4]));
    v8 = lpBaseAddress[0];
    v9 = v4;
    v10 = 72LL;
    do
    {
      *v8 = *v9;
      v8[1] = v9[1];
      v8[2] = v9[2];
      v8[3] = v9[3];
      v8[4] = v9[4];
      v8[5] = v9[5];
      v8[6] = v9[6];
      v8 += 8;
      *(v8 - 1) = v9[7];
      v9 += 8;
      --v10;
    }
    while ( v10 );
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
LABEL_18:
  TaihangCore::FileMap::Close((TaihangCore::FileMap *)&si128);
  return v5;
}
