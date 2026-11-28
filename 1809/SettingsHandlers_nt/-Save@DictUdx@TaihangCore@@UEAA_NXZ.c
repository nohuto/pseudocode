/*
 * XREFs of ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180255740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x1802541C4 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x180254210 (--1-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ.c)
 *     TaihangCore::GetBackupFileName @ 0x180254C54 (TaihangCore--GetBackupFileName.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255D68 (TaihangCore--UdxSaveToDictFile.c)
 *     TaihangCore::UdxWriteLog @ 0x180255F30 (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall TaihangCore::DictUdx::Save(TaihangCore::DictUdx *this)
{
  char v2; // bl
  wchar_t *v3; // rsi
  const void *v5[2]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Destination[264]; // [rsp+30h] [rbp-228h] BYREF

  v5[1] = (const void *)-2LL;
  v2 = 0;
  if ( *((_BYTE *)this + 563) )
    return 0;
  if ( !*((_QWORD *)this + 1) )
    return 0;
  v3 = (wchar_t *)((char *)this + 32);
  if ( !*((_WORD *)this + 16) )
    return 0;
  memset_0(Destination, 0, 0x20AuLL);
  if ( *((_BYTE *)this + 560) && TaihangCore::GetBackupFileName(v3, Destination) )
    TaihangCore::UdxSaveToDictFile(Destination, *((_QWORD *)this + 1));
  TaihangCore::UdxSaveToDictFile(v3, *((_QWORD *)this + 1));
  TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
    (LPVOID *)v5,
    *((void **)this + 2));
  if ( v5[0] )
  {
    *((_DWORD *)v5[0] + 2) = -1437226411;
    v2 = 1;
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::Save - cannot gain writeable section");
  }
  TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::~UdxRwAutoPtr<TaihangCore::DictUdxHeader>(v5);
  return v2;
}
