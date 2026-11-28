/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1803054D4
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x180304C10 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180304E00 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A49C4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  HSTRING v4; // r9
  PCWSTR StringRawBuffer; // rdi
  __int64 v6; // rdx
  void *v7; // rcx
  int String; // ebx
  unsigned int v9; // r10d
  UINT32 v10; // r9d
  const WCHAR *v11; // rcx
  unsigned int i; // r8d
  unsigned int v13; // edx
  int v14; // r11d
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-28h]
  CSystemToastPrompt *length; // [rsp+50h] [rbp+8h] BYREF
  PCNZWCH sourceString; // [rsp+68h] [rbp+20h] BYREF

  length = this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&sourceString);
  StringRawBuffer = WindowsGetStringRawBuffer(v4, (UINT32 *)&length);
  String = _AllocStringWorker<CTCoAllocPolicy>(
             v7,
             v6,
             (const unsigned __int16 *)&pszDefault,
             (unsigned int)((_DWORD)length + 1),
             v17,
             (void **)&sourceString);
  if ( String >= 0 )
  {
    v9 = (unsigned int)length;
    v10 = 0;
    v11 = sourceString;
    for ( i = 0; i < v9; ++i )
    {
      v13 = (unsigned __int16)StringRawBuffer[i];
      if ( (unsigned __int16)(v13 + 10240) > 0x7FFu )
      {
        if ( (unsigned __int16)v13 > 0x1Fu || (v14 = -9729, !_bittest(&v14, v13)) )
        {
          if ( (unsigned __int16)v13 < 0xFFFEu )
          {
            v15 = v10++;
            v11[v15] = v13;
            v9 = (unsigned int)length;
          }
        }
      }
    }
    v11[v10] = 0;
    String = WindowsCreateString(v11, v10, a3);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&sourceString);
  return (unsigned int)String;
}
