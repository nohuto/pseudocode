/*
 * XREFs of ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1800FCCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFontPropertySetStg::Enum(CFontPropertySetStg *this, struct IEnumSTATPROPSETSTG **a2)
{
  return SHCreateSetStgEnum((const struct _tagpropertykey *const *const)&off_1805A2A20, 9u, a2);
}
