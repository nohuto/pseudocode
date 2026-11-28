/*
 * XREFs of ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18002C2A4
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000AC40 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall StringSd::SetOwner(StringSd *this, const unsigned __int16 *a2)
{
  if ( (int)StringBuffer::Append(this, L"O:") < 0 || (int)StringBuffer::Append(this, L"SY") < 0 )
    return 2147500037LL;
  else
    return 0LL;
}
