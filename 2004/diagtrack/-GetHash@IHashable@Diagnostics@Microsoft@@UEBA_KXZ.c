/*
 * XREFs of ?GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180124640
 * Callers:
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A2F0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A430 (-CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A5C0 (-CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::IHashable::GetHash(
        Microsoft::Diagnostics::IHashable *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 result; // rax

  result = *((_QWORD *)this + 1);
  if ( !result )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180124660LL);
  }
  return result;
}
