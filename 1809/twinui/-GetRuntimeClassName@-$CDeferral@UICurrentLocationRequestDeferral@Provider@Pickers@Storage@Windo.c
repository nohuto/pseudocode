/*
 * XREFs of ?GetRuntimeClassName@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180307680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  unsigned __int64 v4; // rax
  UINT32 v5; // edx
  unsigned int v6; // r8d

  v2 = *(const WCHAR **)(a1 + 32);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  v5 = -1;
  if ( v4 <= 0xFFFFFFFF )
    v5 = v4;
  v6 = v4 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v4 <= 0xFFFFFFFF )
    return (unsigned int)WindowsCreateString(v2, v5, a2);
  return v6;
}
