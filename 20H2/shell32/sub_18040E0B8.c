/*
 * XREFs of sub_18040E0B8 @ 0x18040E0B8
 * Callers:
 *     sub_18040BA60 @ 0x18040BA60 (sub_18040BA60.c)
 *     sub_18040BC80 @ 0x18040BC80 (sub_18040BC80.c)
 * Callees:
 *     sub_180025DEC @ 0x180025DEC (sub_180025DEC.c)
 *     sub_18040D844 @ 0x18040D844 (sub_18040D844.c)
 *     sub_18040E0FC @ 0x18040E0FC (sub_18040E0FC.c)
 */

__int64 __fastcall sub_18040E0B8(__int64 a1)
{
  __int64 result; // rax

  sub_18040D844((DirectUI::Element *)a1);
  if ( !*(_QWORD *)(a1 + 240) || (result = sub_18040E0FC(a1), (int)result < 0) )
  {
    *(_DWORD *)(a1 + 344) = 1;
    return sub_180025DEC(a1);
  }
  return result;
}
