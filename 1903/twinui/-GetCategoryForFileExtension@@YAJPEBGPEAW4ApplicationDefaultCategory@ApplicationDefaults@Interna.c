/*
 * XREFs of ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18026CDB8
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetCategoryForFileExtension(
        const wchar_t *fileExtension,
        Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *category)
{
  Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory v2; // ebx
  int String; // edi
  __int64 result; // rax
  wchar_t kind[264]; // [rsp+30h] [rbp-228h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  v2 = ApplicationDefaultCategory_Music;
  *category = ApplicationDefaultCategory_Music;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
             fileExtension,
             2u,
             kind,
             0x104u);
  result = 2147942402LL;
  if ( String != -2147024894 )
  {
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xBCu,
        "internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
        String);
      return (unsigned int)String;
    }
    if ( CompareStringOrdinal(kind, -1, L"music", -1, 1) == 2 )
      goto LABEL_7;
    if ( CompareStringOrdinal(kind, -1, L"video", -1, 1) == 2 )
    {
      v2 = ApplicationDefaultCategory_Video;
LABEL_7:
      *category = v2;
      return 0LL;
    }
    return 2147680258LL;
  }
  return result;
}
