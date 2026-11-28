/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x180079EC4
 * Callers:
 *     BasepCreateLowBox @ 0x180010EF8 (BasepCreateLowBox.c)
 *     AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway @ 0x180079E7C (AppModelPolicy_GetProcessPolicy_ImplicitPackageBreakaway.c)
 *     AppModelPolicy_GetPolicy @ 0x1800FC2C0 (AppModelPolicy_GetPolicy.c)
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
    PackageClaims = 0;
    LOWORD(a4->Flags) = 0;
  }
  *a3 = 0;
  if ( PackageClaims >= 0 )
  {
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      if ( (*(_BYTE *)a5 & 2) != 0 )
      {
        if ( (*(_BYTE *)a5 & 4) != 0 )
        {
          v9 = &unk_1801DA740;
        }
        else if ( (*(_QWORD *)a4 & 0x400LL) != 0 )
        {
          v9 = &unk_1801DA750;
        }
        else if ( (*(_QWORD *)a4 & 0x800LL) != 0 )
        {
          v9 = &unk_1801DA754;
        }
        else if ( (a4->Flags & 4) != 0 )
        {
          v9 = &unk_1801DA734;
        }
        else if ( (a4->Flags & 8) != 0 )
        {
          v9 = &unk_1801DA748;
        }
        else if ( (a4->Flags & 0x40) != 0 )
        {
          v9 = &unk_1801DA74C;
        }
        else
        {
          v9 = &unk_1801DA758;
          if ( (*(_QWORD *)a4 & 0x1000LL) == 0 )
            v9 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
        }
      }
      else
      {
        v9 = &unk_1801DA744;
      }
    }
    else
    {
      v9 = &unk_1801DA738;
    }
    *a3 = v9[11 * (a2 - 1)];
  }
  return (unsigned int)PackageClaims;
}
