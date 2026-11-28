/*
 * XREFs of ?BitLockerCanChangePassphraseByProxy@CMtPtLocal@@UEAAHXZ @ 0x18031CBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::BitLockerCanChangePassphraseByProxy(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    if ( (*(_DWORD *)(v1 + 80) & 0x200000) != 0 )
      return (*(_BYTE *)(v1 + 76) & 8) != 0;
  }
  return result;
}
