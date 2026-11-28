/*
 * XREFs of ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18003D5D0
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18003D498 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18003D73C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18003D8B0 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18003D90C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     Common::IsPathSeparator @ 0x18003E044 (Common--IsPathSeparator.c)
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
      (__int64)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)inserted);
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
      (__int64)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)v7);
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
      (__int64)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)appended);
    return v9;
  }
}
