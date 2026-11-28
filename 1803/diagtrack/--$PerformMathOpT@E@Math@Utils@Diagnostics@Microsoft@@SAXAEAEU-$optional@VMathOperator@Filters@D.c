/*
 * XREFs of ??$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x1801EF3BC
 * Callers:
 *     ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1801EF65C (--$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(
        _BYTE *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rdx
  int v4; // edx
  int v5; // edx
  __int64 result; // rax

  if ( (_BYTE)a2 )
  {
    v3 = HIDWORD(a2);
    if ( (_DWORD)v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            if ( a3 )
            {
              result = (unsigned __int8)*a1 / a3;
              *a1 = result;
            }
          }
        }
        else
        {
          result = (unsigned __int8)a3;
          *a1 *= (_BYTE)a3;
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
  return result;
}
