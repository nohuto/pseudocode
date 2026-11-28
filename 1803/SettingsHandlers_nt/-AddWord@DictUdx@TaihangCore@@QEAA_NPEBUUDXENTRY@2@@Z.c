/*
 * XREFs of ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254218
 * Callers:
 *     ?ExportFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@AEAAJPEBG0PEAW4ExportResultType@@@Z @ 0x1800499E0 (-ExportFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@AEAAJPEBG0PEAW4Expo.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18013D4B0 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x180254118 (--0-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z.c)
 *     ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x180254158 (--1-$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180254484 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180254E00 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxWriteLog @ 0x180255D5C (TaihangCore--UdxWriteLog.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall TaihangCore::DictUdx::AddWord(TaihangCore::DictUdx *this, const struct TaihangCore::UDXENTRY *a2)
{
  bool v4; // di
  const void *v6; // rax
  __int64 v7; // rbx
  struct TaihangCore::UDXENTRY *v8; // rax
  const void *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !*((_QWORD *)this + 1) )
    return 0;
  if ( !TaihangCore::DictUdx::IsDataValid(this) )
  {
    TaihangCore::UdxWriteLog(L"UDX::AddWord - data invalid");
    return 0;
  }
  TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
    (LPVOID *)&v9,
    *((void **)this + 2));
  v6 = v9;
  if ( v9 )
  {
    v7 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 139) = 1;
    *((_QWORD *)this + 1) = v6;
    v8 = TaihangCore::DictUdx::AddWordWorker(this, a2);
    *((_QWORD *)this + 1) = v7;
    *((_DWORD *)this + 139) = 0;
    v4 = v8 != 0LL;
  }
  else
  {
    TaihangCore::UdxWriteLog(L"UDX::AddWord - cannot obtain rw access to memory");
  }
  TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::~UdxRwAutoPtr<TaihangCore::DictUdxHeader>(&v9);
  return v4;
}
