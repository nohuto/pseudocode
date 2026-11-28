/*
 * XREFs of ?GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z @ 0x1801BA000
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z @ 0x1801BAA7C (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TemplateDownloadHelpers::GetSizeInBytes(IStream *this, struct IStream *a2, unsigned int *a3)
{
  HRESULT result; // eax
  unsigned __int8 pv; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int8 v6; // [rsp+41h] [rbp+19h]
  unsigned __int8 v7; // [rsp+42h] [rbp+1Ah]
  unsigned __int8 v8; // [rsp+43h] [rbp+1Bh]

  result = IStream_Read(this, &pv, 4u);
  if ( result >= 0 )
    LODWORD(a2->__vftable) = v8 + (pv << 24) + (v6 << 16) + (v7 << 8);
  return result;
}
