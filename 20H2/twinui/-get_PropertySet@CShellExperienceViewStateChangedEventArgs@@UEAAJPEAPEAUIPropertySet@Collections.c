/*
 * XREFs of ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18007F9A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_PropertySet(
        CShellExperienceViewStateChangedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet **a2)
{
  struct Windows::Foundation::Collections::IPropertySet *v4; // rcx
  __int64 result; // rax

  v4 = (struct Windows::Foundation::Collections::IPropertySet *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct Windows::Foundation::Collections::IPropertySet *)*((_QWORD *)this + 4);
  }
  result = 0LL;
  *a2 = v4;
  return result;
}
