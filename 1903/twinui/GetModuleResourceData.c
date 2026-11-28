/*
 * XREFs of GetModuleResourceData @ 0x180423D7C
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BBB38 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180423D24 (-HRESULTFromLastErrorError@@YAJXZ.c)
 */

__int64 __fastcall GetModuleResourceData(
        HMODULE hModule,
        const wchar_t *prgb,
        const wchar_t *pcb,
        const unsigned __int8 **a4,
        unsigned int *pwszName)
{
  HRSRC Resource; // rax
  unsigned int v8; // ebx
  HRSRC v9; // rbp
  DWORD v10; // edi
  HGLOBAL v11; // rax
  const unsigned __int8 *v12; // rax

  Resource = FindResourceExW(hModule, L"XAML", (LPCWSTR)0x64, 0);
  v8 = 0;
  v9 = Resource;
  if ( Resource
    && (v10 = SizeofResource(hModule, Resource)) != 0
    && (v11 = LoadResource(hModule, v9)) != 0LL
    && (v12 = (const unsigned __int8 *)LockResource(v11)) != 0LL )
  {
    *a4 = v12;
    *pwszName = v10;
  }
  else
  {
    return HRESULTFromLastErrorError();
  }
  return v8;
}
