/*
 * XREFs of ?_HSTRINGToUTF8@CBrokeredLauncher@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x1801A1B2C
 * Callers:
 *     ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800E67A0 (-LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801A2CB0 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800F07C4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::_HSTRINGToUTF8(__int64 a1, HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rdi
  int v5; // eax
  int cbMultiByte; // esi
  int v7; // ecx
  _BYTE *v8; // rax
  CHAR *lpMultiByteStr; // rax

  *(_QWORD *)(a1 + 24) = 15LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)a1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = StringRawBuffer;
  if ( StringRawBuffer )
  {
    if ( *StringRawBuffer )
    {
      v5 = WideCharToMultiByte(0xFDE9u, 0, StringRawBuffer, -1, 0LL, 0, 0LL, 0LL);
      cbMultiByte = v5;
      if ( v5 > 0 )
      {
        v7 = v5 - 1;
        if ( (unsigned __int64)(v5 - 1) > *(_QWORD *)(a1 + 16) )
        {
          std::string::append((const void **)a1, v7 - *(_QWORD *)(a1 + 16), 0);
        }
        else
        {
          *(_QWORD *)(a1 + 16) = v7;
          if ( *(_QWORD *)(a1 + 24) < 0x10uLL )
            v8 = (_BYTE *)a1;
          else
            v8 = *(_BYTE **)a1;
          v8[v7] = 0;
        }
        if ( *(_QWORD *)(a1 + 24) < 0x10uLL )
          lpMultiByteStr = (CHAR *)a1;
        else
          lpMultiByteStr = *(CHAR **)a1;
        WideCharToMultiByte(0xFDE9u, 0, v4, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      }
    }
  }
  return a1;
}
