/*
 * XREFs of ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180026A30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_PropertySet(
        CShellExperienceViewStateChangedEventArgs *this,
        IMarshal **value)
{
  IMarshal *ptr; // rcx
  __int64 result; // rax

  ptr = this->marshaller_.ptr_;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    ptr = this->marshaller_.ptr_;
  }
  result = 0LL;
  *value = ptr;
  return result;
}
