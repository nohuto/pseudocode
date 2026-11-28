/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x180080AFC
 * Callers:
 *     BasepCreateLowBox @ 0x180056A54 (BasepCreateLowBox.c)
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // r8d
  _DWORD *v9; // rdx

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    a4->Flags = 0;
    PackageClaims = 0;
  }
  *a3 = 0;
  if ( PackageClaims >= 0 )
  {
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      if ( (*(_BYTE *)a5 & 8) != 0 )
      {
        v9 = &unk_180218F04;
      }
      else if ( (a4->Flags & 0x10000) != 0 )
      {
        v9 = &unk_180218F00;
      }
      else if ( (a4->Flags & 4) != 0 )
      {
        v9 = &unk_180218EE4;
      }
      else if ( (a4->Flags & 0x400) != 0 )
      {
        v9 = &unk_180218EF4;
      }
      else if ( (a4->Flags & 0x800) != 0 )
      {
        v9 = &unk_180218EF8;
      }
      else if ( (a4->Flags & 0x40) != 0 )
      {
        v9 = &unk_180218EF0;
      }
      else if ( (a4->Flags & 0x1000) != 0 )
      {
        v9 = &unk_180218EFC;
      }
      else
      {
        v9 = &unk_180218EEC;
        if ( (a4->Flags & 8) == 0 )
          v9 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
      }
    }
    else
    {
      v9 = &unk_180218EE8;
    }
    *a3 = v9[10 * (a2 - 1)];
  }
  return (unsigned int)PackageClaims;
}
