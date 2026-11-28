/*
 * XREFs of ??_E?$__base@$$A6AJJPEAUIInspectable@@@Z@__function@wistd@@UEAAPEAXI@Z @ 0x18011C760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wistd::__function::__base<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *__fastcall wistd::__function::__base<long (long,IInspectable *)>::`vector deleting destructor'(
        wistd::__function::__base<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *this,
        char a2)
{
  this->__vftable = (wistd::__function::__base<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)>_vtbl *)wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
