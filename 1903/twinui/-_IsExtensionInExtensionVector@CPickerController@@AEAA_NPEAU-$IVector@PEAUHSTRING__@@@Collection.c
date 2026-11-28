/*
 * XREFs of ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18033B0D8
 * Callers:
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x180336E14 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18033A4E8 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$02@StringReference@Internal@Windows@@QEAA@AEAY02$$CBG@Z @ 0x18033476C (--$-0$02@StringReference@Internal@Windows@@QEAA@AEAY02$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CPickerController::_IsExtensionInExtensionVector(
        CPickerController *this,
        Windows::Foundation::Collections::IVector<HSTRING__ *> *pvExtensions,
        const wchar_t *pszExtension)
{
  bool v4; // r14
  unsigned int v5; // esi
  const wchar_t *v6; // rdx
  HRESULT v7; // edi
  HSTRING *v8; // rax
  HSTRING v9; // rcx
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v11; // rax
  HSTRING cExtensions; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-31h] BYREF
  HSTRING newString; // [rsp+48h] [rbp-29h] BYREF
  Windows::Internal::StringReference strExtension; // [rsp+50h] [rbp-21h] BYREF
  Windows::Internal::StringReference v17; // [rsp+78h] [rbp+7h] BYREF

  strExtension._hstring = (HSTRING__ *)-2LL;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&strExtension._header,
    pszExtension);
  v4 = 0;
  v5 = 0;
  if ( pvExtensions->get_Size(pvExtensions, &v14) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v14 )
        break;
      cExtensions = 0LL;
      v7 = pvExtensions->GetAt(pvExtensions, v5, &cExtensions);
      if ( v7 >= 0 )
      {
        Windows::Internal::StringReference::StringReference(&v17, (const wchar_t (*)[3])v6);
        v7 = WindowsTrimStringStart(cExtensions, *v8, &newString);
        if ( v7 >= 0 )
        {
          v9 = cExtensions;
          cExtensions = newString;
          WindowsDeleteString(v9);
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)strExtension._header.Reserved.Reserved1, 0LL);
          v11 = WindowsGetStringRawBuffer(cExtensions, 0LL);
          v4 = CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1) == 2;
        }
      }
      if ( cExtensions )
        WindowsDeleteString(cExtensions);
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return v4;
}
