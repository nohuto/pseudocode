/*
 * XREFs of ??$PerformMathOpT@K@Math@Utils@Diagnostics@Microsoft@@SAXAEAKU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1801EF4D0
 * Callers:
 *     ??$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1801EF86C (--$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned long>(
        _DWORD *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rdx
  int v4; // edx
  int v5; // edx
  __int64 v6; // rax

  if ( (_BYTE)a2 )
  {
    v3 = HIDWORD(a2);
    if ( (_DWORD)v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( !v5 )
        {
          LODWORD(v6) = a3 * *a1;
          goto LABEL_9;
        }
        if ( v5 == 1 && a3 )
        {
          v6 = (unsigned int)*a1 / a3;
LABEL_9:
          *a1 = v6;
        }
      }
      else
      {
        *a1 -= a3;
      }
    }
    else
    {
      *a1 += a3;
    }
  }
}
