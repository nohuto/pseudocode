/*
 * XREFs of ?GetCanonicalFormatEtc@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@0@Z @ 0x1800DB0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPTokenData::GetCanonicalFormatEtc(
        CMVPTokenData *this,
        struct tagFORMATETC *a2,
        struct tagFORMATETC *a3)
{
  __int64 result; // rax

  result = 262448LL;
  *a3 = *a2;
  a3->ptd = 0LL;
  return result;
}
