/*
 * XREFs of GetAppModelVersion @ 0x1800EAA80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x1800399B4 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetAppModelVersion(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  int StringRegValue; // eax
  PVOID v6; // rbx
  unsigned int v7; // edi
  unsigned __int16 v8; // cx
  unsigned __int64 v9; // rdi
  unsigned __int16 *v10; // rdx
  __int64 v11; // rdi
  unsigned int *v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v15; // [rsp+58h] [rbp+10h] BYREF

  if ( !a1 )
    return 87LL;
  if ( !`ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion )
  {
    P = 0LL;
    LODWORD(v12) = 131097;
    v15 = 0LL;
    StringRegValue = Common::StateSeparation::GetStringRegValue(
                       (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelRoot,
                       (const unsigned __int16 **)&v15,
                       a3,
                       L"Version",
                       v12,
                       (unsigned __int16 **)&P);
    v6 = P;
    v7 = StringRegValue;
    if ( StringRegValue >= 0 )
    {
      v8 = *(_WORD *)P;
      v9 = 0LL;
      v10 = (unsigned __int16 *)P;
      if ( !*(_WORD *)P )
      {
LABEL_13:
        Common::GlobalHeap::Free(P);
        v11 = (v9 | 0x600030000LL) << 16;
        *a1 = v11;
        _InterlockedExchange64(&`ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion, v11);
        return 0LL;
      }
      while ( (unsigned __int16)(v8 - 48) <= 9u )
      {
        ++v10;
        v9 = (unsigned int)v8 - 48 + 10 * v9;
        v8 = *v10;
        if ( !*v10 )
        {
          if ( v9 <= 0xFFFF )
            goto LABEL_13;
          break;
        }
      }
      v7 = 1358;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\appmodelversion.cpp",
        (const char *)(unsigned int)StringRegValue);
    }
    Common::GlobalHeap::Free(v6);
    return v7;
  }
  *a1 = `ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion;
  return 0LL;
}
