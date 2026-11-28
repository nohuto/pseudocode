/*
 * XREFs of ?EasOpenVolume@InProcEncryptHandle@@UEAAJPEBGHPEAPEAX@Z @ 0x140071C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InProcEncryptHandle::EasOpenVolume(
        InProcEncryptHandle *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        void **a4)
{
  return (*((__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, void **))this + 1))(a2, a3, a4);
}
