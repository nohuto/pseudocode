/*
 * XREFs of ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18002C2E8
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006F40 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AD40 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x18002C110 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000AC40 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall StringSd::_AddAcl(StringSd *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  if ( !a3 )
    return 2147549183LL;
  if ( a2 && ((int)StringBuffer::Append(this, a2) < 0 || (int)StringBuffer::Append(this, L":") < 0)
    || (int)StringBuffer::Append(this, a3) < 0 )
  {
    return 2147500037LL;
  }
  return 0LL;
}
