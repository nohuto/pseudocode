/*
 * XREFs of ?GetIcon@CStorageProviderInfo@@UEAAJPEAPEAGPEAH@Z @ 0x180370290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderInfo::GetIcon(CStorageProviderInfo *this, unsigned __int16 **a2, int *a3)
{
  int v5; // ebx
  int v6; // eax
  unsigned __int16 *v7; // rcx
  LPWSTR pszIconFile; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = SHExpandEnvironmentStringsAlloc(*((_QWORD *)this + 8), &pszIconFile);
  if ( v5 >= 0 )
  {
    v6 = PathParseIconLocationW(pszIconFile);
    v7 = pszIconFile;
    *a3 = v6;
    *a2 = v7;
  }
  return (unsigned int)v5;
}
