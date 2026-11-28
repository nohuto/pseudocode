/*
 * XREFs of ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18019B0A4
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18019AA54 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z @ 0x18019B00C (-AddTemplate@CTemplateDownloadTask@@QEAAJPEBG@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18019B968 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18019BE94 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18019D0A0 (-MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x18019D178 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18019D928 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x18019DF40 (-_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18019E480 (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x180199F74 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x18019A410 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 */

__int64 __fastcall TemplateDownloadHelpers::AddTemplateToArray(
        TemplateDownloadHelpers *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  int inserted; // ebx
  __int64 v7; // rdx
  const WCHAR *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  LPCWCH v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v9,
               (const unsigned __int16 *)a2,
               0xFFFFFFFFFFFFFFFFuLL);
  if ( inserted >= 0 )
  {
    v13 = (unsigned __int64)a2;
    if ( (unsigned int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                         this,
                         v5,
                         (LPCWCH *)&v13,
                         (unsigned __int64 *)&v12) == -2147319765 )
    {
      v12 = v9;
      CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        this,
        v7,
        &v12,
        &v13);
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                   this,
                   &v12,
                   v13);
      if ( inserted >= 0 )
      {
        v9 = 0LL;
        v11 = 0LL;
        v10 = 0LL;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)inserted;
}
