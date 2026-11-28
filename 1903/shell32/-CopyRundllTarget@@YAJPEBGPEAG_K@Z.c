/*
 * XREFs of ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180205C60
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180026A2C (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800A7420 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x180206ECC (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x18020700C (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall CopyRundllTarget(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  PWSTR v4; // rax
  unsigned __int64 v5; // rdx
  HRESULT v6; // ebx
  unsigned __int64 v7; // r8
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrChrW(a1, 0x2Cu);
  if ( !v4 )
    return (unsigned int)-2147024894;
  v6 = _CopyExe(a2, v5, a1, v4 - a1);
  if ( v6 >= 0 )
  {
    PathUnquoteSpacesW(a2);
    if ( !*PathFindExtensionW(a2) )
      StringCchCatW(a2, 260LL, (char *)L".dll");
    if ( (unsigned int)PathIsAbsolute(a2) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW(a2, &ppwsz) && ((unsigned __int8)ppwsz & 0x10) == 0 )
        return 0;
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW(a2) )
      return (unsigned int)-2147024894;
    v6 = SHStrDupW(a2, &ppwsz);
    if ( v6 >= 0 )
    {
      v6 = _PathFindInSystem(ppwsz, a2, v7);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
