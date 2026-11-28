/*
 * XREFs of ?SetHash@IHashable@Diagnostics@Microsoft@@MEAAXAEAVSpookyWrapper@@@Z @ 0x18004A950
 * Callers:
 *     <none>
 * Callees:
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008324C (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IHashable::SetHash(
        Microsoft::Diagnostics::IHashable *this,
        struct SpookyWrapper *a2)
{
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  SpookyHash::Final(a2, &v3, &v4);
  *((_QWORD *)this + 1) = v3 & 0x7FFFFFFFFFFFLL;
}
