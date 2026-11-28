/*
 * XREFs of BuildUniqueLinkName @ 0x180205310
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     PathYetAnotherMakeUniqueName @ 0x1800FC040 (PathYetAnotherMakeUniqueName.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x180204B18 (-_BuildLinkName@@YAXPEAGIPEBG1H@Z.c)
 */

int __fastcall BuildUniqueLinkName(char *a1, unsigned __int16 *a2, int a3, char *a4, unsigned int a5)
{
  int result; // eax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  result = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( result < 0
    || (PathRemoveExtensionW(pszPath),
        _BuildLinkName(a4, a5, pszPath, a2, a3),
        !PathYetAnotherMakeUniqueName(pszPath, a2, (PCWSTR)a4, (PCWSTR)a4))
    && (result = ResultFromKnownLastError(), result < 0)
    || (result = StringCchCopyW(a4, a5, (char *)pszPath), result < 0) )
  {
    *(_WORD *)a4 = 0;
  }
  return result;
}
