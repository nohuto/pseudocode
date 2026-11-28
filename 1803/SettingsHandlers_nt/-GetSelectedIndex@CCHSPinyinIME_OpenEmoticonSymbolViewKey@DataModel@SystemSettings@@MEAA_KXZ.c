/*
 * XREFs of ?GetSelectedIndex@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@MEAA_KXZ @ 0x18013B140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::GetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rcx

  v1 = 0LL;
  result = *(int *)(*((_QWORD *)this + 37) + 136LL);
  if ( *(_DWORD *)(*((_QWORD *)this + 37) + 136LL) )
  {
    do
    {
      v3 = result - 1;
      if ( !*((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v1) )
        v3 = result;
      ++v1;
      result = v3;
    }
    while ( v1 < v3 );
  }
  return result;
}
