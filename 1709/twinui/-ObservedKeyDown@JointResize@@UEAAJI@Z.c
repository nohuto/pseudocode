/*
 * XREFs of ?ObservedKeyDown@JointResize@@UEAAJI@Z @ 0x1802AA1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ @ 0x18015DFA8 (-DestroyGhostDivider@JointResize@@AEAAXXZ.c)
 */

__int64 __fastcall JointResize::ObservedKeyDown(JointResize *this, unsigned int key)
{
  if ( key == 17 && this->_rgPublish._celem )
    JointResize::DestroyGhostDivider((JointResize *)((char *)this - 112));
  return 0LL;
}
