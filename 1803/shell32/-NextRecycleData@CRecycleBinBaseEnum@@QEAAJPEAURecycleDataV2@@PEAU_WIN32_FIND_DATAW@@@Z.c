/*
 * XREFs of ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FFE2C
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1803FFB70 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1804000E0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x1804007DC (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FFD44 (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1804013B8 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 */

int __fastcall CRecycleBinBaseEnum::NextRecycleData(
        CRecycleBinBaseEnum *this,
        struct RecycleDataV2 *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  struct _WIN32_FIND_DATAW *v3; // rbx
  int result; // eax
  CRecycleBinBase *v7; // rcx
  char v8; // [rsp+20h] [rbp-278h] BYREF

  v3 = (struct _WIN32_FIND_DATAW *)&v8;
  if ( a3 )
    v3 = a3;
  do
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, v3);
    if ( result < 0 )
      break;
    result = CRecycleBinBase::_ReadRecycleData(v7, v3->cFileName, a2);
  }
  while ( result < 0 );
  return result;
}
