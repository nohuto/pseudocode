/*
 * XREFs of ?UpdateGhostDivider@JointResize@@AEAAXUtagPOINT@@@Z @ 0x1802AAD7C
 * Callers:
 *     _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802A9710 (_lambda_a32dbabbfc6b0364fbf3531478a147ca_--operator().c)
 *     ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z @ 0x1802AA650 (-OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::UpdateGhostDivider(JointResize *this, const tagPOINT point)
{
  IGhostDivider *ptr; // rcx

  ptr = this->m_ghostDivider.ptr_;
  if ( ptr )
    ptr->Update(ptr, point);
}
