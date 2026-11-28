/*
 * XREFs of ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x1800394EC
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800393B4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_1800393B4.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180039658 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800397CC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180039828 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     Common::IsPathSeparator @ 0x180039F54 (Common--IsPathSeparator.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::PathHelpers::AppendPathSegment(
        struct Common::StringBufferBuilder *a1,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rbx
  __int64 v4; // r8
  unsigned int v5; // edx
  int inserted; // eax
  int v7; // edi
  int appended; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    return 0LL;
  do
  {
    if ( !(unsigned __int8)Common::IsPathSeparator(*v2) )
      break;
    ++v2;
  }
  while ( v2 );
  if ( !v2 || !*v2 )
    return 0LL;
  v4 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)v4
    && !(unsigned __int8)Common::IsPathSeparator(*(unsigned __int16 *)(*(_QWORD *)(v4 + 8)
                                                                     + 2LL * (unsigned int)(*(_DWORD *)v4 - 1)))
    && (inserted = Common::StringBuilder::InsertChars(a1, v5, L"\\", 1u), v7 = inserted, inserted < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)inserted,
      v11);
  }
  else
  {
    v7 = 0;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)v7,
      v11);
    return (unsigned int)v7;
  }
  else
  {
    appended = Common::StringBuilder::AppendString(a1, v2);
    v9 = appended;
    if ( appended >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)appended,
      v11);
    return v9;
  }
}
