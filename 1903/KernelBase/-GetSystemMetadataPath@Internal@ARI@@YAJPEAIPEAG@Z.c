/*
 * XREFs of ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x1800270A8
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180026F64 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077BCC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetSystemMetadataPath @ 0x1800E23E0 (GetSystemMetadataPath.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800286F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180045CF4 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 */

__int64 __fastcall ARI::Internal::GetSystemMetadataPath(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v3; // edi
  int StringRegValue; // eax
  PVOID v7; // rbx
  int v8; // ebp
  __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v16; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( this && (!*(_DWORD *)this || a2) )
  {
    P = 0LL;
    v16 = 0LL;
    StringRegValue = Common::StateSeparation::GetStringRegValue(
                       (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                       (const unsigned __int16 **)&v16,
                       (unsigned __int64)a3,
                       L"PackageRepositoryRoot",
                       0x20119u,
                       (unsigned __int16 **)&P);
    v7 = P;
    v8 = StringRegValue;
    if ( StringRegValue < 0 )
    {
      v13 = 33LL;
    }
    else
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)P + v9) );
      v10 = v9 + 1;
      if ( !a2 || (v11 = *(unsigned int *)this, v10 > v11) )
      {
        v8 = 122;
        if ( v10 > 0xFFFFFFFF )
          LODWORD(v10) = -1;
        *(_DWORD *)this = v10;
        goto LABEL_15;
      }
      StringRegValue = StringCchCopyW(a2, v11, (const unsigned __int16 *)P);
      v8 = StringRegValue;
      if ( StringRegValue >= 0 )
      {
        *(_DWORD *)this = v10;
LABEL_11:
        Common::GlobalHeap::Free(v7);
        return v3;
      }
      v13 = 42LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
      (const char *)(unsigned int)StringRegValue);
LABEL_15:
    v3 = v8;
    goto LABEL_11;
  }
  return 87LL;
}
