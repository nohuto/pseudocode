/*
 * XREFs of ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180020474
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800190CC (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringSd::AddDaclAce(StringSd *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx

  if ( *((_BYTE *)this + 16) )
  {
    v3 = 0LL;
  }
  else
  {
    *((_BYTE *)this + 16) = 1;
    v3 = L"D";
  }
  return StringSd::_AddAcl(this, v3, a2);
}
