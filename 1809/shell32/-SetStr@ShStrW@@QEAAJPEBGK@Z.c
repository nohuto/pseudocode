/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1800F1FA8
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800F1C58 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180304768 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x1804E6FFC (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800F2030 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F2078 (-Reset@ShStrW@@QEAAXXZ.c)
 */

signed int __fastcall ShStrW::SetStr(char **this, WCHAR *a2, unsigned int a3)
{
  signed int result; // eax

  ShStrW::Reset((ShStrW *)this);
  result = 1;
  if ( a2 && *a2 && a3 )
  {
    if ( a3 == -1 )
    {
      a3 = lstrlenW(a2);
      if ( a3 )
      {
LABEL_6:
        result = ShStrW::SetSize((ShStrW *)this, a3 + 1);
        if ( result >= 0 )
          return StringCchCopyNW(this[17], *((unsigned int *)this + 36), (char *)a2, a3);
        return result;
      }
      result = ResultFromKnownLastError();
    }
    if ( !a3 )
      return result;
    goto LABEL_6;
  }
  return result;
}
