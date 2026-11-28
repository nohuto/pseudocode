/*
 * XREFs of ?GetColumnPropertyList@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019F240
 * Callers:
 *     <none>
 * Callees:
 *     ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A0CD0 (-_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CTopViewDescription::GetColumnPropertyList(
        CTopViewDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v4; // rbx
  CTopViewDescription *v6; // rcx

  *a3 = 0LL;
  v4 = a3;
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  LODWORD(v4) = CTopViewDescription::_AtomicEnsureAndClonePropList(
                  v6,
                  *((const unsigned __int16 **)this + 149),
                  (struct IEnumUnknown **)this + 151,
                  a2,
                  v4);
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return (unsigned int)v4;
}
