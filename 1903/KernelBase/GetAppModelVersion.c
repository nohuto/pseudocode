/*
 * XREFs of GetAppModelVersion @ 0x180006680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180045CF4 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 */

__int64 __fastcall GetAppModelVersion(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  int StringRegValue; // eax
  PVOID v5; // rbx
  unsigned int v6; // edi
  unsigned __int16 v7; // cx
  unsigned __int64 v8; // rdi
  unsigned __int16 *v9; // rdx
  __int64 v10; // rdi
  unsigned int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v15; // [rsp+58h] [rbp+10h] BYREF

  if ( !a1 )
    return 87LL;
  if ( `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion )
  {
    *a1 = `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion;
    return 0LL;
  }
  P = 0LL;
  v15 = 0LL;
  StringRegValue = Common::StateSeparation::GetStringRegValue(
                     (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelRoot,
                     &v15,
                     a3,
                     L"Version",
                     0x20019u,
                     (unsigned __int16 **)&P);
  v5 = P;
  v6 = StringRegValue;
  if ( StringRegValue >= 0 )
  {
    v7 = *(_WORD *)P;
    v8 = 0LL;
    v9 = (unsigned __int16 *)P;
    if ( *(_WORD *)P )
    {
      while ( (unsigned __int16)(v7 - 48) <= 9u )
      {
        ++v9;
        v8 = (unsigned int)v7 - 48 + 10 * v8;
        v7 = *v9;
        if ( !*v9 )
        {
          if ( v8 <= 0xFFFF )
            goto LABEL_8;
          break;
        }
      }
      v6 = 1358;
      goto LABEL_14;
    }
LABEL_8:
    Common::GlobalHeap::Free(P);
    v10 = (v8 | 0x600030000LL) << 16;
    *a1 = v10;
    _InterlockedExchange64(&`ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion, v10);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\appmodelversion.cpp",
    (const char *)(unsigned int)StringRegValue,
    v12);
LABEL_14:
  Common::GlobalHeap::Free(v5);
  return v6;
}
