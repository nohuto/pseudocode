/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x18033B984
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x18033B130 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x18033B310 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(
        CSystemToastPrompt *this,
        HSTRING__ *hstrDirtyString,
        HSTRING__ **phstrSanitizedString)
{
  HSTRING v4; // r9
  PCWSTR StringRawBuffer; // rdi
  unsigned int v6; // edx
  void *v7; // rcx
  int String; // ebx
  unsigned int v9; // r10d
  UINT32 v10; // r9d
  wchar_t *obj; // rcx
  unsigned int i; // r8d
  unsigned int v13; // edx
  int v14; // r11d
  __int64 v15; // rax
  unsigned __int64 v17; // [rsp+20h] [rbp-28h]
  CSystemToastPrompt *cDirtyCharacters; // [rsp+50h] [rbp+8h] BYREF
  CCoTaskMemPtr<unsigned short> pszSanitizedString; // [rsp+68h] [rbp+20h] BYREF

  cDirtyCharacters = this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&pszSanitizedString);
  StringRawBuffer = WindowsGetStringRawBuffer(v4, (UINT32 *)&cDirtyCharacters);
  String = _AllocStringWorker<CTCoAllocPolicy>(
             v7,
             v6,
             pszStatus,
             (unsigned int)((_DWORD)cDirtyCharacters + 1),
             v17,
             &pszSanitizedString._obj);
  if ( String >= 0 )
  {
    v9 = (unsigned int)cDirtyCharacters;
    v10 = 0;
    obj = pszSanitizedString._obj;
    for ( i = 0; i < v9; ++i )
    {
      v13 = StringRawBuffer[i];
      if ( (unsigned __int16)(v13 + 10240) > 0x7FFu )
      {
        if ( (unsigned __int16)v13 > 0x1Fu || (v14 = -9729, !_bittest(&v14, v13)) )
        {
          if ( (unsigned __int16)v13 < 0xFFFEu )
          {
            v15 = v10++;
            obj[v15] = v13;
            v9 = (unsigned int)cDirtyCharacters;
          }
        }
      }
    }
    obj[v10] = 0;
    String = WindowsCreateString(obj, v10, phstrSanitizedString);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&pszSanitizedString);
  return (unsigned int)String;
}
