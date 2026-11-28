/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18044DE30
 * Callers:
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8710 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8720 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8730 (-GetRuntimeClassName@CReadOnlyRandomAccessStream@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetRuntimeClassName(
        CReadOnlyRandomAccessStream *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Streams.IRandomAccessStream", 0x2Bu, runtimeName);
}
