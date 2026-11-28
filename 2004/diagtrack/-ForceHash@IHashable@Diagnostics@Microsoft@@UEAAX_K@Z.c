/*
 * XREFs of ?ForceHash@IHashable@Diagnostics@Microsoft@@UEAAX_K@Z @ 0x18012F8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IHashable::ForceHash(Microsoft::Diagnostics::IHashable *this, __int64 a2)
{
  *((_QWORD *)this + 1) = a2;
}
