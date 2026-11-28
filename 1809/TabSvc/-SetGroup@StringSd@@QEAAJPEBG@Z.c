/*
 * XREFs of ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x1800205B4
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800190CC (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800079F0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall StringSd::SetGroup(StringSd *this, const unsigned __int16 *a2)
{
  if ( (int)StringBuffer::Append(this, L"G:") < 0 || (int)StringBuffer::Append(this, L"SY") < 0 )
    return 2147500037LL;
  else
    return 0LL;
}
