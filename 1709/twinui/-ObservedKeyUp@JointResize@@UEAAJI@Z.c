/*
 * XREFs of ?ObservedKeyUp@JointResize@@UEAAJI@Z @ 0x1802AA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z @ 0x1802A9C50 (-CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@W4GhostDividerPlacement@@@Z.c)
 */

__int64 __fastcall JointResize::ObservedKeyUp(JointResize *this, unsigned int key)
{
  GhostDividerPlacement v2; // eax

  if ( key == 17 )
  {
    v2 = Margin1;
    if ( !this->_rgPublish._celem )
    {
      LOBYTE(v2) = LODWORD(this->m_dropFeedback.ptr_) != 10;
      JointResize::CreateGhostDivider((JointResize *)((char *)this - 112), 1u, v2);
    }
  }
  return 0LL;
}
