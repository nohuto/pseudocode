/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180040334
 * Callers:
 *     GetExtensionProgIds @ 0x180024870 (GetExtensionProgIds.c)
 *     AppendStrings @ 0x18003F6DC (AppendStrings.c)
 *     GetExtensionRegPath @ 0x1800CCDC8 (GetExtensionRegPath.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D841C (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180040248 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180040724 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::StringBuilder::AppendString(Common::StringBuilder *this, const unsigned __int16 *a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // r11
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = StringCchLengthW(a2, 0x3FFFFFFFuLL, &v8);
  v5 = v3;
  if ( v3 >= 0 )
    return Common::StringBuilder::InsertChars(
             (int (***)(Common::StringBufferBuilder *__hidden, unsigned int))this,
             **((_DWORD **)this + 1),
             v4,
             v8);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x36,
    (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v3);
  return v5;
}
