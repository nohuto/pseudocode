/*
 * XREFs of ?Cancel@CPickerControllerInProcServer@@UEAAJXZ @ 0x1803358C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerControllerInProcServer::Cancel(CPickerControllerInProcServer *this)
{
  IPickerController *ptr; // rcx

  ptr = this->_spController.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IPickerController *))ptr->Cancel)(ptr);
  else
    return 2147500037LL;
}
