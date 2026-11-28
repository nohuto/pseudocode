/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001E9B8
 * Callers:
 *     GetExtensionRegPath @ 0x18000148C (GetExtensionRegPath.c)
 *     GetExtensionProgIds @ 0x18000A750 (GetExtensionProgIds.c)
 *     AppendStrings @ 0x18000B018 (AppendStrings.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001D858 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?AppendPath@Common@@YAJPEBG0PEAPEAG@Z @ 0x18001E88C (-AppendPath@Common@@YAJPEBG0PEAPEAG@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800EA644 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001EA14 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001EBA4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::StringBuilder::AppendString(unsigned int **this, const unsigned __int16 *a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // r11
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v3 = StringCchLengthW(a2, 0x3FFFFFFFuLL, &v9);
  v5 = v3;
  if ( v3 >= 0 )
    return Common::StringBuilder::InsertChars((Common::StringBuilder *)this, *this[1], v4, v9);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x36,
    (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v3,
    v7);
  return v5;
}
