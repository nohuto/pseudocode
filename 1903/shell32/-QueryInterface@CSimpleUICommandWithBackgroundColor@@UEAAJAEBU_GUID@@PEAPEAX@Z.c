/*
 * XREFs of ?QueryInterface@CSimpleUICommandWithBackgroundColor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180239270
 * Callers:
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B360 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B370 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x180235AE4 (-Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICo.c)
 * Callees:
 *     <none>
 */

int __fastcall CSimpleUICommandWithBackgroundColor::QueryInterface(
        CSimpleUICommandWithBackgroundColor *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSimpleUICommandWithBackgroundColor::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180582290, riid, ppv);
  return result;
}
