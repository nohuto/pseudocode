/*
 * XREFs of ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800FBC7C
 * Callers:
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1800FB8A8 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x18010A760 (-GetVersion@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x1803CE97C (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 * Callees:
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z @ 0x1800FBD1C (-_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z.c)
 */

__int64 __fastcall CTTFProps::_GetSmartNameString(
        CTTFProps *this,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 **a4)
{
  LANGID UserDefaultUILanguage; // ax
  __int64 result; // rax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  result = CTTFProps::_GetNameString(this, 3u, UserDefaultUILanguage, a3, a4, 0);
  if ( (_DWORD)result == 1 )
  {
    result = CTTFProps::_GetNameString(this, 3u, 0x409u, a3, a4, 0);
    if ( (_DWORD)result == 1 )
      return CTTFProps::_GetNameString(this, 0, 0, a3, a4, 1);
  }
  return result;
}
