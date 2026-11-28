/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x1800051A8
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     BasepCreateLowBox @ 0x18000D900 (BasepCreateLowBox.c)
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
        v9 = &unk_1801EF424;
      }
      else if ( (a4->Flags & 0x10000) != 0 )
      {
        v9 = &unk_1801EF420;
      }
      else if ( (a4->Flags & 4) != 0 )
      {
        v9 = &unk_1801EF404;
      }
      else if ( (a4->Flags & 0x400) != 0 )
      {
        v9 = &unk_1801EF414;
      }
      else if ( (a4->Flags & 0x800) != 0 )
      {
        v9 = &unk_1801EF418;
      }
      else if ( (a4->Flags & 0x40) != 0 )
      {
        v9 = &unk_1801EF410;
      }
      else if ( (a4->Flags & 0x1000) != 0 )
      {
        v9 = &unk_1801EF41C;
      }
      else
      {
        v9 = &unk_1801EF40C;
        if ( (a4->Flags & 8) == 0 )
          v9 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
      }
    }
    else
    {
      v9 = &unk_1801EF408;
    }
    *a3 = v9[10 * (a2 - 1)];
  }
  return (unsigned int)PackageClaims;
}
